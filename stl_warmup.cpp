/*#include <iostream>
#include <set>
#include <utility>
using namespace std;
int main(){
    //pair test
    pair<int , int> student = {4, 95};
    cout << "ROLL NO : "<< student.first << "  marks : "<< student.second <<endl;


    //set test 
    set<int> s; 
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    cout<<"elements i  the set are : ";
    for(int x : s){
        cout<< x <<" ";
    }

    return 0;
}*/



/*#include<iostream>
#include<unordered_map>
#include<queue>
using namespace std;
int main(){
    //unordered map test 
    int arr[] = {10,20,10,30,10};
    unordered_map<int,int> mp;
    for(int x : arr){
        mp[x]++;
    }
    cout<<"20 repeated times are "<<mp[20]<<endl;


    //priority queue test 
    priority_queue<int> pq;
    pq.push(10);
    pq.push(20);
    pq.push(390);
    cout<<"biggest element in the queue is : "<<pq.top()<<endl;
    pq.pop();
    cout<<"new top element is : "<<pq.top()<<endl;

    return 0;
}*/



/*#include <iostream>
#include <vector>
using namespace std;

int main() {
    //vector test
    vector<int> v;
    v.push_back(15);
    v.push_back(20);
    v.push_back(30);

    cout << "The array elements are: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    return 0;
}*/