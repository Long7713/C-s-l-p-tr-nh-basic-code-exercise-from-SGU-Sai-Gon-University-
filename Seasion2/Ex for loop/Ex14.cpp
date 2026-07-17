#include <iostream>
#include <cmath>
using namespace std;

int main()
{
  // Vòng lặp cho chữ số hàng trăm (không thể bằng 0)
    for (int x = 1; x <= 9; x++) {
        // Vòng lặp cho chữ số hàng chục
        for (int y = 0; y <= 9; y++) {
            // Vòng lặp cho chữ số hàng đơn vị
            for (int z = 0; z <= 9; z++) {
                
                int tong = x + y + z;
                int tich = x * y * z;
                
                // Nếu tổng bằng tích thì in số đó ra
                if (tong == tich) {
                    int so_thoa_man = x * 100 + y * 10 + z;
                    cout << so_thoa_man << " ";
                }
                
            }
        }
    }
    cout<<endl;
    return 0;
}