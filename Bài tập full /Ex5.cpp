#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float a,b;
    cout<<"xin moi nhap so can tinh:"<<endl;
    cin>>a>>b;
    cout<<"ban muon chon phuong an so nao tru so nao:"<<a<<";"<<b<<endl;
    int k;
    cout<<"neu muon so dau tru so sau thi bam so 1(khong thi bam so 0):"<<endl;
    cin>>k;
    if(k==1)
        k=abs(a-b);
    else 
        k=abs(b-a);

        cout<<"Gia tri sau khi tinh la:"<<k<<endl;
     return 0;
}