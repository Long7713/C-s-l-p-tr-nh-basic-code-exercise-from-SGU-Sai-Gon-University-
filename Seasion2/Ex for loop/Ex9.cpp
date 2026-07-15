#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int x,n;
    cout<<"Xin moi nhap so nguyen lan nhap va gia tri x:"<<endl;
    cin>>n>>x;
    float S=0;
    int k=1;
    for(int i=1;i<=n;i++)
        {
            k*=i;
            if(i%2==0)
            S+=(pow(x,i)/k);
            else
            S-=(pow(x,i)/k);
        }
        cout<<S<<endl;
        return 0;
}