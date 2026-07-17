#include <iostream>
#include <cmath>
using namespace std;
bool check(int x)
{
 if(x<2) return false;
    for(int i=2;i<=sqrt(x);i++)
        {
            if(x%i==0) return false;

        }
         return true;
}
int main()
{
        int P=0,N;
    
        cout<<"Xin moi nhap so ban muon kiem tra"<<endl;
        cin>>N;
            int K=N;
        while (N>0)
        {
        
            int o=N%10;
            P=P*10+o;
            N/=10;
        }
        if(P==K)
            cout<<"So nay la so doi xung"<<endl;
        else
        cout<<"So nay khong doi xung"<<endl;
        cout<<"Cau b)"<<endl;
        int k=sqrt(K);
        if(k*k==K)
            cout<<"So nay la so chinh phuong"<<endl;
        else
            cout<<"So nay k phai la so chinh phuong:"<<endl;
            return 0; 
        cout<<"Cau c)"<<endl;
        if(check(K))
        cout<<"So nay la so nguyen to"<<endl;
}