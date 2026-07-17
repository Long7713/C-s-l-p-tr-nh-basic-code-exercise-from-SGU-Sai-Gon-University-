#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap vao so luong so Fibonacci muon in (n): ";
    cin >> n;

    if (n <= 0) {
        cout << "Vui long nhap so nguyen duong!" << endl;
        return 0;
    }

    // Khởi tạo 2 số đầu tiên theo đề bài
    long long f0 = 1;
    long long f1 = 1;

    cout << n << " so dau tien trong day Fibonacci la: " << endl;

    // Xử lý các trường hợp đặc biệt nếu n nhỏ
    if (n >= 1) cout << f0 << " ";
    if (n >= 2) cout << f1 << " ";

    // Tính và in từ số thứ 3 trở đi
    for (int i = 3; i <= n; i++) {
        long long fn = f0 + f1; // Số tiếp theo = Tổng 2 số trước
        cout << fn << " ";

        // Tiến hành "dịch chuyển" các biến về phía trước để chuẩn bị cho lượt lặp sau
        f0 = f1; // f0 tiến lên thay thế vị trí của f1
        f1 = fn; // f1 tiến lên lấy giá trị của fn vừa tính
    }

    cout << endl;
    return 0;
}