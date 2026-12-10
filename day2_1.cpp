//count the digits in specific number 



#include<iostream>
using namespace std ;
int main(){
    int n;
    int count = 0;
    cout<<"enter any number for digit counting ";
    cin>>n;
    if( n < 0 ){
        n = -n;
    }

    if(n == 0){
        count = 1;

    }
    
    while( n > 0 ){
        n = n / 10;
        count = count + 1;
    }

    cout<<"total digits in the number are : "<<count;

    return 0;

}