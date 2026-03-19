#include <bits/stdc++.h>

using namespace std;

//Tạo struct kiểu phân số
struct PhanSo
{
    int tu, mau; //Phân số gồm tử số và mẫu số kiểu dữ liệu số nguyên
};

//Hàm nhập một phân số
void Nhap(PhanSo &a)
{
    cout << "Nhap tu: ";
    cin >> a.tu;    // Nhập tử số
    cout << "Nhap mau: ";
    cin >> a.mau;   //Nhập mẫu số
    // kiểm tra mẫu khác 0
    if (a.mau == 0) {
        cout << "Nhap lai mau: ";
        cin >> a.mau;
    }
}

//Hàm rút gọn phân số
void RutGon(PhanSo &a)
{
    int uoc = __gcd(abs(a.tu), abs(a.mau)); // Tìm ước chung lớn nhất của tử số và mẫu số
    // Chia cả tử và mẫu cho ước chung lớn nhất
    a.tu /= uoc;
    a.mau /= uoc;
    // Đảm bảo mẫu luôn dương
    if (a.mau < 0) {
        a.mau *= (-1);
        a.tu *= (-1);
    }
}

//Hàm xuất phân số 
void Xuat(PhanSo a)
{
    if (a.tu == 0) cout << 0; //Nếu tử = 0 thì kết quả = 0
    else if (a.mau == 1) cout << a.tu; //Nếu mẫu = 1 thì in số nguyên
    else cout << a.tu << "/" << a.mau; // in dạng phân số
}

int main(){
    PhanSo a; //Khai báo phân số
    Nhap(a); //Nhập phân số
    RutGon(a); //Rút gọn phân số
    Xuat(a); //In phân số
    return 0;
}
