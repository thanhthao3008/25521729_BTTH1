#include <iostream>

using namespace std;

// Struct lưu thông tin sinh viên
struct SinhVien
{
    string hoten;   // họ tên sinh viên
    float toan;     // điểm toán
    float van;      // điểm văn
    float dtb;      // điểm trung bình
};

// Hàm nhập thông tin sinh viên
void Nhap(SinhVien &A)
{
    cout << "Nhap ho va ten sinh vien: ";
    getline(cin, A.hoten); // nhập họ tên sinh viên (có khoảng trắng)

    // nhập điểm toán
    cout << "Nhap diem toan: ";
    cin >> A.toan;

    // kiểm tra điểm hợp lệ (0 đến 10)
    while (A.toan > 10 || A.toan < 0) {
        cout << "Nhap lai diem toan: ";
        cin >> A.toan;
    }

    // nhập điểm văn
    cout << "Nhap diem van: ";
    cin >> A.van;

    // kiểm tra điểm hợp lệ (0 đến 10)
    while (A.van > 10 || A.van < 0) {
        cout << "Nhap lai diem van: ";
        cin >> A.van;
    }

    // tính điểm trung bình
    A.dtb = (A.toan + A.van) / 2;
}

int main() {
    SinhVien A; // khai báo 1 sinh viên

    Nhap(A); // nhập dữ liệu cho sinh viên

    // xuất thông tin sinh viên
    cout << "Ho va ten sinh vien la: " << A.hoten << endl;
    cout << "Diem toan cua sinh vien la: " << A.toan << endl;
    cout << "Diem van cua sinh vien la: " << A.van << endl;
    cout << "Diem trung binh cua sinh vien la: " << A.dtb << endl;

    return 0;
}