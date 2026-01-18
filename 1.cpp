#include <bits/stdc++.h>
using namespace std;

const int ROWS = 10;
const int COLS = 10;

struct Pos {
    int r, c;
    bool operator==(const Pos& o) const { return r==o.r && c==o.c; }
};

char gridChar(bool visibleTreasure, bool hasPlayer, bool hasEnemy, bool hasTrap, bool hasTreasure) {
    if (hasPlayer) return '@';
    if (hasEnemy)  return 'E';
    if (hasTrap)   return 'X';
    if (hasTreasure && visibleTreasure) return 'T';
    return '.';
}

void clearScreen() {
    // Simple cross-platform clear
#ifdef _WIN32
    system("cls");
#else
    // ANSI escape code clear
    cout << "\x1B[2J\x1B[H";
#endif
}

int randRange(int a, int b) {
    return a + rand() % (b - a + 1);
}

bool inBounds(int r, int c) {
    return r >= 0 && r < ROWS && c >= 0 && c < COLS;
}

vector<Pos> neighbors(const Pos& p) {
    vector<Pos> nb;
    const int dr[4] = {-1,1,0,0};
    const int dc[4] = {0,0,-1,1};
    for (int i=0;i<4;i++) {
        int nr = p.r + dr[i];
        int nc = p.c + dc[i];
        if (inBounds(nr,nc)) nb.push_back({nr,nc});
    }
    return nb;
}

int manhattan(const Pos& a, const Pos& b) {
    return abs(a.r-b.r) + abs(a.c-b.c);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    srand((unsigned)time(nullptr));
    // Game entities
    Pos player{ROWS/2, COLS/2};
    vector<Pos> enemies;
    vector<Pos> traps;
    vector<Pos> treasures;

    int numEnemies = 3;
    int numTraps = 8;
    int numTreasures = 6;
    int lives = 3;
    int score = 0;

    // place enemies, traps, treasures avoiding player
    auto placeRandom = [&](vector<Pos>& container, int count){
        while((int)container.size() < count){
            Pos p{randRange(0, ROWS-1), randRange(0, COLS-1)};
            if (p == player) continue;
            bool clash = false;
            for (auto &e: container) if (e==p) { clash = true; break; }
            if (clash) continue;
            container.push_back(p);
        }
    };

    // ensure no overlaps between different containers
    auto uniquePlace = [&](vector<Pos>& container, int count, const vector<vector<Pos>*>& avoid){
        while((int)container.size() < count){
            Pos p{randRange(0, ROWS-1), randRange(0, COLS-1)};
            if (p == player) continue;
            bool clash = false;
            for (auto &col: container) if (col==p) { clash = true; break; }
            if (clash) continue;
            for (auto vptr : avoid) {
                for (auto &other : *vptr) if (other==p) { clash = true; break; }
                if (clash) break;
            }
            if (clash) continue;
            container.push_back(p);
        }
    };

    // Start placing
    placeRandom(enemies, numEnemies);
    uniquePlace(traps, numTraps, {&enemies});
    uniquePlace(treasures, numTreasures, {&enemies, &traps});

    bool revealTreasures = true; // show T on map; keep for clarity
    string input;
    bool quit = false;
    int turn = 0;

    auto draw = [&](){
        clearScreen();
        cout << "=== Treasure Hunt ===\n";
        cout << "Controls: w(up) s(down) a(left) d(right) q(quit)\n";
        cout << "Lives: " << lives << "   Score: " << score << "   Turn: " << turn << "\n\n";

        for (int r=0;r<ROWS;r++){
            for (int c=0;c<COLS;c++){
                Pos cur{r,c};
                bool hasPlayer = (cur == player);
                bool hasEnemy = false;
                bool hasTrap = false;
                bool hasTreasure = false;
                for (auto &e: enemies) if (e==cur) hasEnemy = true;
                for (auto &x: traps) if (x==cur) hasTrap = true;
                for (auto &t: treasures) if (t==cur) hasTreasure = true;
                char ch = gridChar(revealTreasures, hasPlayer, hasEnemy, hasTrap, hasTreasure);
                cout << ch << ' ';
            }
            cout << '\n';
        }
        cout << "\nTreasures remaining: " << treasures.size() << "\n";
    };

    while (!quit) {
        draw();
        if (treasures.empty()) {
            cout << "\nCONGRATS! You collected all treasures! Final score: " << score << "\n";
            break;
        }
        if (lives <= 0) {
            cout << "\nGAME OVER. Final score: " << score << "\n";
            break;
        }

        cout << "\nEnter move: ";
        if (!getline(cin, input)) break;
        if (input.empty()) continue;
        char cmd = input[0];
        if (cmd == 'q' || cmd == 'Q') { quit = true; break; }

        Pos next = player;
        if (cmd == 'w' || cmd=='W') next.r--;
        else if (cmd == 's' || cmd=='S') next.r++;
        else if (cmd == 'a' || cmd=='A') next.c--;
        else if (cmd == 'd' || cmd=='D') next.c++;
        else {
            cout << "Unknown command. Use w/a/s/d or q.\n";
            continue;
        }
        if (!inBounds(next.r,next.c)) {
            cout << "Can't move there (out of bounds).\n";
            continue;
        }

        player = next;
        turn++;

        // Check for treasure
        bool picked = false;
        for (size_t i=0;i<treasures.size();++i){
            if (treasures[i] == player){
                score += 100;
                cout << "You found a treasure! +100 points.\n";
                treasures.erase(treasures.begin() + i);
                picked = true;
                break;
            }
        }

        // Check for trap
        bool hitTrap = false;
        for (size_t i=0;i<traps.size();++i){
            if (traps[i] == player){
                lives--;
                cout << "Ouch! You stepped on a trap. -1 life.\n";
                // optional: remove trap after trigger
                traps.erase(traps.begin() + i);
                hitTrap = true;
                break;
            }
        }

        // Check for enemy collision (player moved into enemy)
        bool hitEnemy = false;
        for (auto &e : enemies){
            if (e == player){
                lives--;
                cout << "An enemy caught you! -1 life.\n";
                hitEnemy = true;
                // do not remove enemy
                break;
            }
        }

        // Move enemies (simple AI: random or move toward player sometimes)
        for (auto &e : enemies) {
            // choose: 60% chance to move toward player (greedy), 40% random
            int choice = randRange(1,100);
            Pos best = e;
            if (choice <= 60) {
                // move closer by one step using Manhattan
                vector<Pos> cand = neighbors(e);
                int bestDist = manhattan(e, player);
                for (auto &p : cand) {
                    int d = manhattan(p, player);
                    if (d < bestDist) {
                        bestDist = d;
                        best = p;
                    }
                }
            } else {
                // random neighbor or stay
                vector<Pos> cand = neighbors(e);
                if (!cand.empty()) best = cand[randRange(0, (int)cand.size()-1)];
            }
            // avoid stacking enemies on exact same tile (optional)
            bool collision = false;
            for (auto &other : enemies) if (&other != &e && other == best) { collision = true; break; }
            if (!collision) e = best;
        }

        // After enemies moved, check for collisions with player
        bool enemyCollisionNow = false;
        for (auto &e : enemies){
            if (e == player) {
                enemyCollisionNow = true;
                break;
            }
        }
        if (enemyCollisionNow) {
            lives--;
            cout << "An enemy moved onto you! -1 life.\n";
        }

        // small sleep to pace game (not necessary, comment if undesired)
        // this uses C++ chrono
        std::this_thread::sleep_for(std::chrono::milliseconds(150));
    }

    cout << "Thanks for playing!\n";
    return 0;
}