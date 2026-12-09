//find greatest elemnt in the array {12, 45, 7, 89, 23}



#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(12);
    v.push_back(45);
    v.push_back(7);
    v.push_back(89);
    v.push_back(23);
    int maxval = v[0];
    for(int i = 0; i < v.size(); i++){
        if(v[i]>maxval){
            maxval = v[i];

        }
    }
    cout<<"greatest value in the array is : "<<maxval <<endl;
    return 0;
}
