#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;

int main()
{
    int a,b,c;
    cout<<"Xin moi nhap 3 canh cua 1 tam giac";
    cin>>a>>b>>c;
    if(a+c<=b||a+b<=c||c+b<=a)
        cout<<"Khong ton tai tam giac nay"<<endl;
    else
        {
            if((a==sqrt(b*b+c*c))||(b==sqrt(a*a+c*c))||(c==sqrt(a*a+b*b)))
                 cout<<"Day la tam giac vuong"<<endl;
            else if(a==b&&a!=c||a==c&&a!=b||b==c&&b!=a)
                cout<<"Day la tam giac can"<<endl;
            else if(a==b&&a==c)
                cout<<"Day la tam giac deu"<<endl;
            else
                cout<<"Day la tam giac thuong:"<<endl;
        }
        return 0;
}