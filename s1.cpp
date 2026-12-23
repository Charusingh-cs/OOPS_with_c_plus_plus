#include <iostream>
using namespace std;
class student{
    int a;
    public:
    student(int r){
        a=r;
    }
    operator int(){
        return a;
    }
    void display(){
        cout<<a<<endl;
    }

};
int main(){
    student a(80);
    int b=a;
    student c=30;
    cout<<b<<endl;
    c.display();
    return 0;


}