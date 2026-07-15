#include <iostream>
using namespace std;

int main()
{
    char c;
    cout<<"Xin moi nhap vao 1 ky tu:"<<endl;
    cin>>c;
    if(c>='a' && c<='z')
        c-=32;
    else if(c>='A' && c<='Z')
        c+=32;
    cout<<"Chu da chuyen:"<<c<<endl;
    return 0;
}