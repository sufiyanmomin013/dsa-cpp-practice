#include<iostream>
using namespace std;

int fib( int n){
    if(n<=1){
        return n;
    }
    int last = fib(n-1);
    int start = fib(n-2);
    return last + start;
}
int main(){
    int a;
    cout<<"enter the fibonacci sequence number to count : ";
    cin>>a;
    fib( a);

    cout<<fib(a)<<endl;

    return 0;
}