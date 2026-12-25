//sort the given array arr[] = [4, 1, 3, 9, 7]

#include<iostream>
#include<vector>
using namespace std;

void bubblesort(vector<int>& arr){
    int n = arr.size();
    for(int i = n-1; i >= 1; i--){
       int didSwap = 0; 
       for(int j = 0; j <= i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                didSwap = 1;
            }
       }

       if(didSwap == 0){
            break;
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

    bubblesort(arr);

    cout<<"sorted array is : ";

    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}