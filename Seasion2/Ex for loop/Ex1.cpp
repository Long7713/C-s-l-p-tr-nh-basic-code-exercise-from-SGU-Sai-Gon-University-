#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"XIn moi nhap vao so luong gia tri cna tinh:"<<endl;
    cin>>n;
    int S=0;
    for(int i=1;i<=n;i++)
    {
        S+=i*i*i;
    }
    cout<<S<<endl;
    return 0;
}