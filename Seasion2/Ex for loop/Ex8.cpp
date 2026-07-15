#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n,x;
    float S,r=0;
    cout<<"xin moi nhap so nguyen duong lap n va x"<<endl;
    cin>>n>>x;
    for(int i=1;i<=n;i++)
    {
            r+=i;
            S+=pow(x,i)/r;
    }
    cout<<S<<endl;
    return 0;
}