#include <iostream>

using namespace std;

//Tạo struct 1 ngày 
struct day
{
    int ngay, thang, nam; //Gồm ngày, tháng, năm có kiểu dữ liệu số nguyên
};

//Hàm kiểm tra năm nhuận
bool namnhuan (int x)
{
    //Nếu chia hết cho 100 thì phải chia hết cho 400 mới là năm nhuận
    if (x % 100 == 0)
        if (x % 400 == 0) return 1; 
        else return 0; 
    //Các trường hợp còn lại chia hết cho 4 thì là năm nhuận
    if (x % 4 == 0) return 1;
    return 0;
}

//Hàm kiểm tra ngày hợp lệ 
bool KiemTra(day a)
{
    if (a.nam < 1900) return 0; //Năm không hợp lệ (người sống thọ nhất thế giới chưa tới 126 năm)

    //Tháng có 30 ngày
    if (a.thang == 4 || a.thang == 6 || a.thang == 9 || a.thang == 11)
        if (a. ngay > 30 || a.ngay < 1) return 0;
        else return 1;
    
    //Tháng có 31 ngày
    else if (a.thang == 1 || a.thang == 3 || a.thang == 5 || a.thang == 7 || a.thang == 8 || a.thang == 10 || a.thang == 12)
        if (a.ngay > 31 || a.ngay < 1) return 0;
        else return 1;
    else if (a.thang == 2) {
        //Tháng 2 năm nhuận
        if (namnhuan(a.nam)) 
            if (a.ngay > 29 || a.ngay < 1) return 0; 
            else return 1;
        //Tháng 2 năm không nhuận
        else {
            if (a.ngay > 28 || a.ngay < 1) return 0;
            else return 1;
        }
    }
    // Tháng không hợp lệ
    else return 0;
}

//Hàm nhập một ngày
void Nhap(day &a)
{
    do {
    cout << "Nhap ngay: ";
    cin >> a.ngay;
    cout << "Nhap thang: ";
    cin >> a.thang;
    cout << "Nhap nam: ";
    cin >> a.nam;
    }
    while (!KiemTra(a)); //Nhập lại nếu ngày không hợp lệ
}

//Hàm tính ngày kế tiếp
void NextDay (day a, day &b)
{
    // Tháng 30 ngày, đang là ngày cuối tháng
    if ((a.thang == 4 || a.thang == 6 || a.thang == 9 || a.thang == 11) && a.ngay == 30) {
        b.ngay = 1;
        b.thang = a.thang + 1;
        b.nam = a.nam;
    }
    //Tháng 31 ngày (trừ tháng 12), đang là ngày cuối tháng
    else if ((a.thang == 1 || a.thang == 3 || a.thang == 5 || a.thang == 7 || a.thang == 8 || a.thang == 10) && a.ngay == 31) {
        b.ngay = 1;
        b.thang = a.thang + 1;
        b.nam = a.nam;
    }
    //Tháng 2 năm nhuận, đang là ngày cuối tháng
    else if (a.thang == 2 && namnhuan(a.nam) && a.ngay == 29) {
        b.ngay = 1;
        b.thang = a.thang + 1;
        b.nam = a.nam;
    }
    //Tháng 2 năm không nhuận, đang là ngày cuối tháng
    else if (a.thang == 2 && (!namnhuan(a.nam)) && a.ngay == 28) {
        b.ngay = 1;
        b.thang = a.thang + 1;
        b.nam = a.nam;
    }
    //Ngày cuối tháng 12 (cuối năm)
    else if (a.ngay == 31 && a.thang == 12) {
        b.ngay = 1;
        b.thang = 1;
        b.nam = a.nam + 1;
    }
    // Các trường hợp còn lại
    else {
        b.ngay = a.ngay + 1;
        b.thang = a.thang;
        b.nam = a.nam;
    }
}

int main() {
    day x, y; //Khai báo ngày
    Nhap(x); //Nhập ngày
    NextDay(x, y); //Tính ngày kế tiếp
    cout << "Ngay mai la ngay: " << y.ngay <<'/' << y.thang << '/' << y.nam;
}
