#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int m,y;
    cout<<"Xin moi nhap thang va nam:"<<endl;
    cin>>m>>y;
    if((y%4==0&& y%100!=0 )||(y%400==0))
    {
        switch (m)
        {
        case 1:
            cout<<"Thang do co 31 ngay ";
            break;
        case 2:
            cout<<"Thang do co 29 ngay";
            break;
        case 3:
            cout<<"Thang do co 31 ngay";break;
        case 4:
            cout<<"Thang do co 30 ngay";break;
        case 5:
            cout<<"Thang do co 31 ngay";break;
        case 6:
            cout<<"Thang do co 30 ngay";break;
        case 7:
            cout<<"Thang do co 31 ngay";break;
        case 8:
            cout<<"Thang do co 31 ngay";break;
        case 9:
            cout<<"Thang do co 30 ngay";break;
        case 10:
            cout<<"Thang do co 31 ngay";break;
        case 11:
            cout<<"Thang do co 30 ngay";break;
        case 12:
            cout<<"Thang do co 31 ngay";break;

        default:
            cout<<"Deo co thang nay";
            break;
        }
    }
    else
    {
         switch (m)
        {
        case 1:
            cout<<"Thang do co 31 ngay ";
            break;
        case 2:
            cout<<"Thang do co 29 ngay";
            break;
        case 3:
            cout<<"Thang do co 31 ngay";break;
        case 4:
            cout<<"Thang do co 30 ngay";break;
        case 5:
            cout<<"Thang do co 31 ngay";break;
        case 6:
            cout<<"Thang do co 30 ngay";break;
        case 7:
            cout<<"Thang do co 31 ngay";break;
        case 8:
            cout<<"Thang do co 31 ngay";break;
        case 9:
            cout<<"Thang do co 30 ngay";break;
        case 10:
            cout<<"Thang do co 31 ngay";break;
        case 11:
            cout<<"Thang do co 30 ngay";break;
        case 12:
            cout<<"Thang do co 31 ngay";break;
            default:
            cout<<"Deo co thang nay";break;
         }
     }
    return 0;
}