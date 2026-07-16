#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int x,y;
    cout<<"Xin moi nhap 2 gia tri can tim UCLN va BCNN:"<<endl;
    cin>>x>>y;
    int UCNN=0,BCNN=0;
    int k=(x>y)? x:y;
    for(int i=1;i<=k;i++)
    {
        if(x%i==0&&y%i==0)
            UCNN=i;
        if(UCNN>=((x>y)? y:x))
        break;
    }
    for(int i=k;i<__INT_MAX__;i++)
    {
        if(i%x==0&&i%y==0)
            {
                BCNN=i;
                break ;
            }
    }

    cout<<"UCNN la:"<<UCNN<<endl;
    cout<<"BSCNN la:"<<BCNN<<endl;
    return 0;
}