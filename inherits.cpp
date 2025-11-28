#include<iostream>
using namespace std;
class cricket{
    public :
    void play(){
        cout<<"he is playing"<<endl;

    }
};
class msd:public cricket{
    public:
    void thala(){
        cout<<"he is captain cool"<<endl;
    }
} ;
class rutu:public msd{
    public :
    void cap(){
        cout<<"chaaruchaamy"<<endl;
    }
};
int main(){
    rutu r1;
    r1.play();
    r1.thala();
    r1.cap();
    return 0;
} 