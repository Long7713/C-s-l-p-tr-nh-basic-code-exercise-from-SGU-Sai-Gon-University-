#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int s;
    cout<<"Xin moi nhap so giay banj muon chuyen doi:";cin>>s;
    int h,m,p;
    h=s/3600;
    m=s%3600;
    p=m%60;
    m/=60;
    cout<<"So gio phut giay la:"<<h<<"h "<<m<<"m "<<p<<"s";
    return 0;
}
