#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void rotateArr(vector<int>& arr, int d) {
        // code here
        int n = arr.size();
        
        if(n <= 1) return ;
        d = d % n;
        if(d==0) return;
        
        
        vector<int> temp(d);
        for(int i = 0; i < d; i++){
            
            temp[i] = arr[i];
            
        }
        
        for(int i = d; i < n; i++){
            
            arr[i-d] = arr[i];
            
        }
        
        for(int i = n-d; i < n; i++){
            
            arr[i] = temp[i -(n-d)];
            
        }
        
        
    }
};

int main() {
    int n;
    cout << "Enter number of elements in array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the elements in sorted order: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int d;
    cout<<"enter value of d : ";
    cin>>d;

    Solution sol;
    sol.rotateArr(arr, d);

    cout << "array after rotation is : ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}