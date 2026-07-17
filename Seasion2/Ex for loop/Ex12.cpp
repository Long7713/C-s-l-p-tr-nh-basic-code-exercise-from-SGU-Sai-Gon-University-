#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    cout<<"Xin moi nhap vao so can tinh giai thua:"<<endl;
    cin>>N;
    int S=1;
    for(int i=1;i<=N;i++)  
        S*=i;

    cout<<"Giai thua cua "<<N<<"la:"<<S<<endl;
    return 0;
}