 #include<iostream>
using namespace std;
   class a{
public :
void display(){
    cout<<"base";
}
};
class b : public  a{
 public :
 void ra(){
    cout<<"derived from a";
 }
};
class c:public   a{
    public:
    void ran(){
        cout<<"derived from a this is c";
    }
};
class d:public b,c{
    public :

 void  dis(){
    cout<<"this is class d";
    }
};
int main(){
    d obj;
    obj.dis();
}