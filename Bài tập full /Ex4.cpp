#include <iostream>
#include <cmath>
using namespace std;
 
int main()
{
    cout<<"Xin moi nhap toa do tung dinh (A=BC,B=AC,C=AB) theo A(xa,ya)"<<endl;
    int xa,ya,xb,yb,xc,yc;
    cin>>xa>>ya;
    cin>>xb>>yb;
    cin>>xc>>yc;
    double dx=xb-xa;
    double dy=yb-ya;
    double AB=sqrt(dx*dx+dy*dy);
    dx=xc-xb;dy=yc-yb;
    double BC=sqrt(dx*dx+dy*dy);
    dx=xc-xa;dy=yc-ya;
    double AC=sqrt(dx*dx+dy*dy);
    double P=AB+AC+BC;
    cout<<"Chu vi hinh tam giac la:"<<P<<endl;
    P=P/2;
    double S=sqrt(P*(P-AB)*(P-AC)*(P-BC));
    cout<<"Dien tich la:"<<S<<endl;
    int xg,yg;
    xg=(xa+xb+xc)/3;
    yg=(ya+yb+yc)/3;
    cout<<"x="<<xg<<"y="<<yg<<endl;
    return 1;
}