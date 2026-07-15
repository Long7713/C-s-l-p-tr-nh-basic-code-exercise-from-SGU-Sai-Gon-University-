#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"XIn moi nhap vao so luong gia tri cna tinh:"<<endl;
    cin>>n;
    float k=1;
    float S=0;
    for(int i=1;i<=n;i++)
    {
       k*=i;
       S+=k;
    }
    cout<<S<<endl;
    return 0;
}