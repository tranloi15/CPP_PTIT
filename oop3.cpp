#include<bits/stdc++.h>
#include <sstream>
#include <vector>
using namespace std;

class account{
private:
    string username, password;
public:
    account(string username = "", string password = "") {
        this->username = username;
        this->password = password;
    }
    string getUsername() {
        return username;
    }
    string getPassword() {
        return password;
    }
    void setUsername(string username) {
        this->username = username;
    }
    void setPassword(string password) {
        this->password = password;
    }
};

class date{
private:
    int ngay, thang, nam;
public:
    date() {
       
    }
    date(int ngay, int thang, int nam) {
        this->ngay = ngay;
        this->thang = thang;
        this->nam = nam;
    }
    int getNgay() {
        return ngay;
    }
    void setNgay(int ngay) {
        this->ngay = ngay;
    }
    int getThang() {
        return thang;
    }
    void setThang(int thang) {
        this->thang = thang;
    }
    int getNam() {
        return nam;
    }
    void setNam(int nam) {
        this->nam = nam;
    }
};

class person{
private:
    string ten, diachi;
    int tuoi;
    date ngaysinh;
public:
    person(string ten = "", string diachi = "", int tuoi = 0, date ngaysinh = date()) {
        this->ten = ten;
        this->diachi = diachi;
        this->tuoi = tuoi;
        this->ngaysinh = ngaysinh;
    }
    void inthongtin() {
        cout << ten << ' ' << diachi << ' ' << tuoi << ' ' << ngaysinh.getNgay() << '/' << ngaysinh.getThang() << '/' << ngaysinh.getNam() << endl;
    }
    string getTen() {
        return ten;
    }
    string getDiachi() {
        return diachi;
    }
    void setTen(string ten) {
        this->ten = ten;
    }
    void setDiachi(string diachi) {
        this->diachi = diachi;
    }
    date getNgaysinh(){
    	return ngaysinh;
	}
	
};

class sinhvien : public person {
private:
    string email, emailPassword, id, lop;
    double gpa;
    account acc;
public:
    sinhvien(string ten, string diachi, int tuoi, date ngaysinh, string id, string lop, double gpa) 
        : person(ten, diachi, tuoi, ngaysinh), acc("", "") {
        this->id = id;
        this->lop = lop;
        this->gpa = gpa;
        this->email = "";
        this->emailPassword = "";
    }

    void setEmail() {
        string res = "";
        string tmp = person::getTen();
        vector<string> v;
        stringstream ss(tmp);
        string token;
        while(ss >> token) {
            v.push_back(token);
        }
        
        if(!v.empty()) {
            string ho = v.back();
            for(char c : ho) {
                res += tolower(c);
            }
            
            
            for(int i = 0; i < (int)v.size() - 1; i++) {
                if(!v[i].empty()) {
                    res += tolower(v[i][0]);
                }
            }
        }
        res += "@ptit.edu.vn";
        email = res;
    }

    void setEmailPassword() {
        string res = "";
        string tmp = person::getTen();
        

        for(char x : tmp) {
            if(x != ' ')
                res += tolower(x);
        }
        for(char x : id) {
            res += tolower(x);
        }
        emailPassword = res;
    }
	void setAccount(){
		string user="";
		string tmp=person::getTen();
		for(char x:tmp){
			if(x!=' ') user+=toupper(x);
		}
		string pass="";
		date data1=person::getNgaysinh();
		pass+=to_string(data1.getNgay())+to_string(data1.getThang())+to_string(data1.getNam());
		acc.setUsername(user);
		acc.setPassword(pass);
	}
    void inthongtin() {
        person::inthongtin();
        cout << "ID: " << id << "\nLop: " << lop << "\nGPA: " << gpa 
             << "\nEmail: " << email << "\nPassword: " << emailPassword << endl;
        cout<<"Username: "<<acc.getUsername()<<endl;
        cout<<"Password: "<<acc.getPassword()<<endl;
    }
};

int main() {
    date data1(22, 12, 2002); 
    sinhvien s("Nguyen Van Nam", "Hai Duong", 20, data1, "D20DCCN387", "CNTT1", 3.5);
    s.setEmail();
    s.setEmailPassword();
    s.setAccount();
    s.inthongtin();
    return 0;
}
