#include<iostream>
#include <cmath>
using namespace std;
int main()
{
    int x,n;
    cout<<"Xin moi nhap so lan lap cho mu va gia tri x muon cong vao:"<<endl;
    cin>>n>>x;
    int f=0;
    for(int i=1;i<=n;i++)      
         f+=pow(x,i);       
             
      f+=1;
    
    cout<<f<<endl;
    return 0;
}