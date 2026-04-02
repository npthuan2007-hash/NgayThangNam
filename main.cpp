#include <iostream>
#include "NgayThangNam.h"

using namespace std;

int main() {
    NgayThangNam date;

    cout << "--- CHUONG TRINH QUAN LY NGAY THANG NAM ---\n";
    
    // 1. Nhập ngày tháng
    date.Nhap();

    // 2. Xuất ngày tháng hiện tại
    cout << "\nNgay ban vua nhap la: ";
    date.Xuat();
    cout << endl;

    // 3. Tính và xuất ngày tiếp theo
    date.NgayThangNamTiepTheo();
    cout << "Ngay tiep theo la: ";
    date.Xuat();
    cout << "\n-------------------------------------------\n";

    return 0;
}