#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void rotate(vector<int> &arr) {
        // code here
        int n = arr.size();
        
        if(n <= 1) return ;
        
        int temp = arr[n-1];
        
        for(int i = n-1; i > 0; i--){
            arr[i] = arr[i-1];
        }
        
        arr[0] = temp;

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

    Solution sol;
    sol.rotate(arr);

    cout << "thr right shifted array is : ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}