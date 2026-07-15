#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a,b,c,d;
    cout<<"Xin moi nhap 4 gia tri can tim:"<<endl;
    cin>>a>>b>>c>>d;
    int k=max({a,b,c,d});
    int f=min({a,b,c,d});
    cout<<"Max:"<<k<<" Min:"<<f<<endl;
    return 0;
}