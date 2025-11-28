#include<iostream>
using namespace std;
int area(int l,int b){
    cout<<"AREA OF RECTANGLE"<<endl;
   int  recarea=l*b;
   return recarea;
}
 float area(int r){
     cout<<"AREA OF SPEARE"<<endl;
   float  SPEREAR=4*3.14*r*r;
   return SPEREAR;
}
 int area( int h){
    int b;
 cout<<"AREA OF RECTANGLE"<<endl;
   int traiarea=b*h;
      return traiarea;
   }
   int main(){
    int ar1,ar2,ar3;
    int l=10,b=20,h=9,r=6;
    ar1=area(l,b);
    ar2=area(r);
    ar3=area(b,h);
    cout<<"AREA"<<ar1;
    cout<<"AREA"<<ar2;
    cout<<"AREA"<<ar3;

   }