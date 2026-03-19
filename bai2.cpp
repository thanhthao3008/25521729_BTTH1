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
    if (a.mau == 0) {
        cout << "Nhap lai mau: ";
        cin >> a.mau; // mẫu = 0 không thỏa mãn nên nhập lại
    }
}

//Viết hàm chuyển mẫu số về số dương
void RutGon(PhanSo &a)
{
//Đảm bảo mẫu luôn dương
    if (a.mau < 0)
    {
        a.mau *= (-1);
        a.tu *= (-1);
    }
}

//Hàm so sánh 2 phân số
int SoSanh (PhanSo A, PhanSo B)
{
//Quy đồng 2 phân số để có mẫu chung
    int tuA = A.tu * B.mau;
    int tuB = A.mau * B.tu;
    if ((tuA - tuB) > 0) return 1; //Trả về giá trị 1 khi phân số A lớn hơn phân số B
    else if ((tuA - tuB) < 0) return -1; //Trả về giá trị -1 khi phân số B lớn hơn phân số A
    else return 0; // Trả về giá trị 0 khi A và B bằng nhau
}

//Hàm xuất phân số
void Xuat(PhanSo a)
{
    if (a.tu == 0) cout << 0;
    else if (a.mau == 1) cout << a.tu;
    else cout << a.tu << "/" << a.mau;
}

int main(){
    PhanSo a, b; //Khai báo phân số a, b
    Nhap(a); //Gọi hàm nhập phân số a
    Nhap(b); //Gọi hàm nhập phân số b
    RutGon(a); //Gọi hàm chuyển mẫu số của a sang số dương
    RutGon(b); ////Gọi hàm chuyển mẫu số của b sang số dương
    int x = SoSanh(a, b);
// Xuất kết quả phân số lớn nhất
    if (x == 1)
    {
        cout << "Phan so ";
        Xuat(a);
        cout << " lon hon!";
    }
    else if (x == -1)
    {
        cout << "Phan so ";
        Xuat(b);
        cout << " lon hon!";
    }
// Xuất kết quả 2 phân số bằng nhau
    else
    {
        cout << "Phan so ";
        Xuat(a);
        cout << " va phan so ";
        Xuat(b);
        cout << " bang nhau!";
    }
    return 0;
}
