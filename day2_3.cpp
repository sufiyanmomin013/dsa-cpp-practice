// v[] = {2, 3, 2, 5, 3, 2} find the frequency of every element of the array and find highest frequency element in the array



#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main(){
    int n;
    cout<<"enter no. of elements in array";
    cin>>n;

    vector<int> arr(n);
    cout<<"enter elements in the array ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    unordered_map<int , int> mp;

    for(int i = 0; i < n; i++){
        mp[arr[i]]++;
    }

    int maxfreq = 0;
    int maxelement = -1;
    cout<<" elements frequencies "<<endl; 
    for(auto p : mp){
        cout<<p.first<<"->"<<p.second<<" times"<<endl;

        if(p.second > maxfreq){
            maxfreq = p.second;
            maxelement = p.first;
        }


    }

    cout<<"highest frequency element is "<<maxelement<<" and highest frequency count is "<<maxfreq<<endl;

    return 0;

}


