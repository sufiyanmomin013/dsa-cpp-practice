//sort the given array arr[] = [4, 1, 3, 9, 7]

#include<iostream>
#include<vector>
using namespace std;

void selectionsort(vector<int>& arr){

    int n = arr.size();


    for(int i = 0; i <= n-2; i++){
       int  minI = i;
       for(int j = i+1; j <= n-1; j++ ){
           if(arr[j] < arr[minI]){
            minI = j;
            
           }
       }

       if (minI != i) {
            int temp = arr[i];
            arr[i] = arr[minI];
            arr[minI] = temp;
        }

    }
}



int main(){
    int n;
    cout << "number of elements in array : ";
    cin >> n;
    vector<int> arr(n);   // hamesha cin >> n ke baad, round brackets () ke saath
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    selectionsort(arr);

    cout<<"sorted array is : ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;



    return 0;
}