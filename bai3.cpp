#include <bits/stdc++.h>

using namespace std;

//Tạo struct kiểu phân số
struct PhanSo
{
    int tu, mau; // Phân số gồm tử và mẫu có kiểu dữ liệu là số nguyên
};

// Hàm nhập một phân số
void Nhap(PhanSo &a)
{
    cout << "Nhap tu: ";
    cin >> a.tu;    // Nhập tử số
    cout << "Nhap mau: ";
    cin >> a.mau;   //Nhập mẫu số
    // Kiểm tra điều kiện mẫu khác 0
    if (a.mau == 0) {
        cout << "Nhap lai mau: ";
        cin >> a.mau;
    }
}

// Viết hàm rút gọn phân số
void RutGon(PhanSo &a)
{
    int uoc = __gcd(abs(a.tu), abs(a.mau)); // Tìm ước chung lớn nhất của tử và mẫu
    a.tu /= uoc;
    a.mau /= uoc;
//Đảm bảo mẫu luôn dương
    if (a.mau < 0) {
        a.mau *= (-1);
        a.tu *= (-1);
    }
}

//Hàm xuất phân số
void Xuat(PhanSo a)
{
    if (a.tu == 0) cout << 0;
    else if (a.mau == 1) cout << a.tu;
    else cout << a.tu << "/" << a.mau;
}

//Hàm tổng 2 phân số
PhanSo tong(PhanSo a, PhanSo b)
{
    PhanSo t;
    t.tu = a.tu * b.mau + b.tu * a.mau; //Quy đồng rồi cộng
    t.mau = a.mau * b.mau;
    RutGon(t); //Rút gọn kết quả
    return t;
}

//Hàm hiệu 2 phân số
PhanSo hieu(PhanSo a, PhanSo b)
{
    PhanSo t;
    t.tu = a.tu * b.mau - b.tu * a.mau; //Quy đồng rồi trừ
    t.mau = a.mau * b.mau;
    RutGon(t); //Rút gọn kết quả
    return t;
}

//Hàm tích 2 phân số
PhanSo tich(PhanSo a, PhanSo b)
{
    PhanSo t;
    t.tu = a.tu * b.tu; //Nhân tử
    t.mau = a.mau * b.mau; //Nhân mẫu
    RutGon(t); //Rút gọn kết quả
    return t;
}


//Hàm thương 2 phân số
PhanSo thuong(PhanSo a, PhanSo b)
{
    PhanSo t;
    //Nhân chéo
    t.tu = a.tu * b.mau;
    t.mau = b.tu * a.mau;
    RutGon(t); //Rút gọn kết quả
    return t;
}

int main(){
    PhanSo a, b; //Khai báo 2 phân số 
    Nhap(a); //nhập phân số a
    Nhap(b); // nhập phân số b
    RutGon(a); //rút gọn phân số a
    RutGon(b); //rút gọn phân số b
    //In kết quả các phép toán
    cout << "Tong 2 phan so la: ";
    Xuat(tong(a,b));
    cout << endl;
    cout << "Hieu 2 phan so la: ";
    Xuat(hieu(a,b));
    cout << endl;
    cout << "Tich 2 phan so la: ";
    Xuat(tich(a,b));
    cout << endl;
    cout << "Thuong 2 phan so la: ";
    Xuat(thuong(a,b));
    cout << endl;
    return 0;
}
