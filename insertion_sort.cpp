//sort the given array arr[] = [4, 1, 3, 9, 7]

#include<iostream>
#include<vector>
using namespace std;

void insertionsort(vector<int>& arr){
    int n = arr.size();
        for(int i = 0; i < n; i++){
            int j = i;
            while(j>0 && arr[j-1]>arr[j]){
                int temp = arr[j-1];
                arr[j-1] = arr[j];
                arr[j] = temp;

                j = j-1;
            }
    }
}

int main(){
    int n;
    cout<<"number of elements in array : ";
    cin>>n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    insertionsort(arr);

    cout<<"sorted array is : ";

    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}