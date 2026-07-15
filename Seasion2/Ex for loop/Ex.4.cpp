#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"XIn moi nhap vao so luong gia tri cna tinh:"<<endl;
    cin>>n;
    float S=0;
    for(int i=1;i<=n;i++)
    {
        S+=1.0/(i*(i+1));//khi go 1.0 thi C++ se tu hieu la kieu so thuc (double),va so thuc se chia theo so thuc
    }
    cout<<S<<endl;
    return 0;
}