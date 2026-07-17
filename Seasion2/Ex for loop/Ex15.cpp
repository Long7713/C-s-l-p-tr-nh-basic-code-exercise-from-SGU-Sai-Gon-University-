#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    cout<<"Xin moi nhap so nguyen duong"<<endl;
    cin>>N;
    int temp=N;int S=0;
    while(temp>0)
    {
        S+=temp%10;
        temp/=10;
     
    }
    cout<<S<<endl;
    return 0;
}