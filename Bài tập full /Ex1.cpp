#include <iostream>
#include <cmath>
using namespace std;

int main() {
  cout<<"Please enter a value for every Triangle edge (c=AB, b=AC, a=BC) follow list:"<<endl;
  float a,b,c;
  cin>>c>>b>>a;
  if(a+b<=c||a+c<=b||c+b<=a)
  {
    cout<<"Vo ly:"<<endl;
    return 0;
  }
  else
  cout<<"Tam giac hop le:"<<endl;
  double P=a+b+c;
  cout<<"Chu vi hinh tam giac la:"<<P<<endl;
  P=P/2;
  double S= sqrt(P*(P-a)*(P-b)*(P-c));
  cout<<"Dien tich hinh tam giac tinh theo cong thuc cua Heron la:"<<S<<endl;
  double AH=S/(0,5*a);
  cout<<"Duong cao AH cua tam giac ABC la:"<<AH<<endl;
  return 1;
  
}