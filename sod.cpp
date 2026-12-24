#include<iostream>
using namespace std;

int sumofdigits(int n){
    if(n==0){
        return 0;
    }

    int r =  n % 10 ;
    int m = sumofdigits( n / 10 );
    return r + m;
}
int main(){
    int a;
    cout<<"enter a number for sum of digits : ";
    cin>>a;
    
    if(a < 0){
        a = -a;
    }

    cout<<sumofdigits(a)<<endl;


    return 0;
}