#include <iostream>
#include <algorithm>
using namespace std;
int main()
{ 
     int a,b,c,d;
    cout<<"Xin moi nhap 4 gia tri can tim:"<<endl;
   cin>>a>>b>>c>>d;
   switch (a>b)
   {
     case true :swap(a,b) ;break;
   }
   switch (a>c)
   {
   case true: swap(a,c);
     break;
   }
   switch (a>d)
   {
   case true: swap(a,d);
     /* code */
     break;
   }
   switch (b>c)
   {
   case true: swap(b,c);
     /* code */
     break;
   }
   switch (b>d)
   {
   case true:swap(b,d);
     /* code */
     break;
   }
   switch (c>d)
   {
   case true: swap(c,d);
     /* code */
     break;
   }
   cout<<a<<","<<b<<","<<c<<","<<d;
   return 0;
} // namespace std;

