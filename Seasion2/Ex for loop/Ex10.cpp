#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n;
    int Sa=0,Sb=0;
    cout<<"Xin moi nhap So nguyen tinh tong :"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++)
        {
        Sa+=i*(i+1)*(i+2);
        Sb+=2+2*i;
        }

        cout<<"Dap an cau a:"<<Sa<<endl;
        cout<<"Dap an cau b:"<<Sb<<endl;

        return 0;
    
}