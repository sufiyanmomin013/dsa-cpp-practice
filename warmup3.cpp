// find second largest element using priority queue v[] = {15,50,25,80,40}

#include <iostream>
#include <queue>
using namespace std;
int main(){
    int v[] = {15,50,25,80,40};
    priority_queue<int> pq;
    for(int x : v){
        pq.push(x);
    }
    pq.pop();
    cout<<"the second largest element in the array is : "<<pq.top()<<endl;
    return 0;
}