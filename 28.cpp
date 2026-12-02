#include<iostream>                //inline function use case
using namespace std;
__attribute__((always_inline))inline int fact(int x)
{
    if(x==0||x==1)
    return 1;
    
    return x*fact(x-1);
}
int main()
{
    int n;
    cout<<"enter n"<<endl;
    cin>>n;
    cout<<fact(n);
}