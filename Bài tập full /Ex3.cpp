#include <iostream>
using namespace std;
int main()
{
    cout<<"Xin moi nhap lan luot tu so mau so cho so t1:";
    int a,b;
    cin>>a>>b;
    if(b==0)
    {
        cout<<"khong hop le";
        return 0;
    }
    cout<<"Phan so t1 da nhap la:"<<a<<"/"<<b<<endl;
    cout<<"Xin moi nhap lan luot tu so mau cho so t2:";
    int c,d;
    cin>>c>>d;
    if(d==0)
    {
        cout<<"khong hop le";
        return 0;
    }
    cout<<"Phan so t2 da nhap la:"<<c<<"/"<<d<<endl;
    int TongTu,TongMau=0;
    int HT,HM=0;
    if(d/b==0||b/d==0)
    {
        if(b>d)
        {
            int o=b/d;
            c*=o;
            d*=o;
        }
        if(b<d)
        {
            int o=d/b;
            b*=o;
            a*=o;
        }
        TongTu=a+c;
        HM=TongMau=(b>d) ? b:d;
        cout<<"Tong la:"<<TongTu<<"/"<<TongMau<<endl;
        HT=((a>c) ? a:c)-((a>c) ? c:a);
        cout<<"Hieu la:"<<HT<<"/"<<HM<<endl;
    }
    else
    {
        TongTu=a*d+c*b;
        HM=TongMau=b*d;
        cout<<"Tong la:"<<TongTu<<"/"<<TongMau<<endl;
        HT=a*d-c*b;
        cout<<"Hieu la:"<<HT<<"/"<<HM<<endl;
    }
    cout<<"Thuong la:"<<a*d<<"/"<<b*c<<endl;
    return 0;
}