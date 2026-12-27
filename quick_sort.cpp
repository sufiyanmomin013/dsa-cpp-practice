#include<iostream>
#include<vector>
using namespace std;

int fun(vector<int> &arr, int low, int high){
    int pivot = arr[low];
    int i = low;
    int j = high;

    while(i<j){
       while(i < high && arr[i] <= pivot){
            i++;
       }

        while(j > low && arr[j] > pivot){
            j--;
        }

        if(i < j){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp1 = arr[low];
    arr[low] = arr[j];
    arr[j] = temp1;

    return j;
}

void quickSort(vector<int> &arr, int low, int high){

    //int n = arr.size();
    if(low < high){
        int pInd = fun(arr, low, high);
        quickSort(arr ,low ,pInd-1);
        quickSort(arr ,pInd+1 ,high);
    }
}

int main(){
    int n;
    cout<<"enter number of elements in array : ";
    cin>>n;
    vector<int> arr(n);
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }

    int low = 0;
    int high = n - 1;

    quickSort(arr, low, high);

    cout<<"the sorted array is : ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}