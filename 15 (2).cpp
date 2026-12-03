#include<iostream>       //constructor working on inheritance
using namespace std;
class A{
    protected:
    int num1;
    A(int x){
        cout<<"A constructor called"<<endl;
    }
    ~A(){
        cout<<"A destructor called"<<endl;
    }
};
class B: public A{
    public:
    int num2;
    B(int y):A(10){
        cout<<"B constructor called"<<endl;
    }
    ~B(){
        cout<<"B destructor called"<<endl;
    }
};
class C: public B
{
    public:
    int num3;
    C():B(11){
        cout<<"C constructor called"<<endl;
    }
    ~C(){
        cout<<"C destructor called"<<endl;
    }
};

int main()
{
    C obj;
    return 0;
}