#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int M;
    cout<<"xin moi nhap so nguyen M:"<<endl;
    cin>>M;
    int S=0;
    int i=0;
    while(S<M)
    {
        S+=2*i+1;
        if( S+(2*(i+1))+1>=M)
        {
            i++;
            break;
        }
        i++;
    }
    cout<<i<<endl;
    return 0;
}