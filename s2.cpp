#include <iostream>
using namespace std;
class animal{
    int a;
    public:
    void sound(){
        cout<<"animal makes sound"<<endl;
    }
};
class dog :public animal{
    int b;
    public:
    void sound(){
        cout<<"dog barks";
    }

};
int main(){
    animal a;
    dog d;
    a.sound();
    d.sound();
    return 0;
}