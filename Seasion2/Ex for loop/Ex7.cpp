#include<iostream>
#include<cmath>
using namespace std;
bool Check(int x)
{
    if(x<2) return false;
    for(int i=2;i<=sqrt(x);i++)
    {
        if(x%i==0) return false;
    }
    return true;
}
int main()
{
    int n;
    cout<<"xin moi chon gioi han de xuat so nguyen to"<<endl;
    cin>>n;
    int k;
    for(int i=2;i<=n;i++)
    {
        if(Check(i))
        cout<<i<<",";
    }
    return 0;
}