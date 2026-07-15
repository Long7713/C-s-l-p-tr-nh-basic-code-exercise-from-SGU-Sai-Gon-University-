#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    float a,b,c;
    cout<<"Xin moi cac he so cho phuong trinh bac 2:ax^2+bx+c=0 , theo thu tu a->b->c";
    cin>>a>>b>>c;
    cout<<"Tinh delta:"<<endl;  //tinh delta
    float delta=b*b-4*a*c;
    if(delta<0)
        cout<<"Phuong trinh vo nghiem:"<<endl;
    else if(delta==0)
        cout<<"2 nghiem bang nhau:"<<-b/(2*a);
    else
    {
        cout<<"Phuong trinh co 2 nghiem phan biet";
    float x1,x2;
    x1=(-b+sqrt(delta))/2*a;
    x2=(-b-sqrt(delta))/2*a;
    cout<<"Nghiem t1:"<<x1<<"Nghiem t2:"<<x2<<endl;
    }
    return 0;

}