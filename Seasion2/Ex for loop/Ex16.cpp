#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    cout<<"Xin moi nhap so nguyen duong"<<endl;
    cin>>N;
    int temp=N;int S=0,i=0,k=0;
    while(temp>0)
    {
        S=temp%10;
        temp/=10;
        if(S%2==0)
        i++;
        else
        k++;
     
    }
    cout<<"So luong so le la "<<i<<endl;
    cout<<"So luong so chan la:"<<k<<endl;
    return 0;
}