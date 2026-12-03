#include<iostream>        //copy constructor
using namespace std;
class A
{
    public:
    int num1;
    A(int x)
    {
        num1=x;
    }
    A(const A &o)
    {
        num1=o.num1;
        cout<<"copy constructor called"<<endl;
    }
};
int main()
{
    A obj1(10);
    A obj2(obj1);

    cout<<obj2.num1;
}