//count the frequency of given n8umbers in array v[] = {10 ,20 ,10 ,30 ,10 ,20 } 


#include <iostream>
#include <unordered_map>
using namespace std;
int main(){
    int v[] = {10,20,10,30,10,20};
    unordered_map<int , int> mp;
    for(int x : v){
        mp[x]++;
    }
    /*cout<<" frequency of 10 is : "<<mp[10]<<endl;
    cout<<" frequency of 20 is : "<<mp[20]<<endl;
    cout<<" frequency of 30 is : "<<mp[30]<<endl;*/

    for (auto p : mp) {
        cout << "frequency of " << p.first << " is : " << p.second << endl;
    }
    return 0;
}