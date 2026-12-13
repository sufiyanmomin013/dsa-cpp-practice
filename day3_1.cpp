#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // swap() ke liye
using namespace std;

// 1. Print 1 to N
void print1ToN(int i, int n) {
    if (i > n) return;              // Base case: n se aage jaate hi ruk jao
    cout << i << " ";
    print1ToN(i + 1, n);            // Agle number ke liye recursive call
}

// 2. Sum of First N Numbers
int sumOfN(int n) {
    if (n == 0) return 0;           // Base case
    return n + sumOfN(n - 1);       // Current n + bache huye (n-1) ka sum
}

// 3. Factorial of N
long long factorial(int n) {
    if (n <= 1) return 1;           // Base case: 0! aur 1! dono 1 hote hain
    return n * factorial(n - 1);
}

// 4. Reverse an Array (Two-Pointer Recursion)
void reverseArray(vector<int>& arr, int left, int right) {
    if (left >= right) return;              // Base case: dono pointers beech mein mil gaye
    swap(arr[left], arr[right]);            // Kinare wale elements swap karein
    reverseArray(arr, left + 1, right - 1); // Ek-ek kadam andar badhein
}

// 5. Check Palindrome String (Two-Pointer Recursion)
bool isPalindrome(const string& s, int left, int right) {
    if (left >= right) return true;             // Saare characters match ho gaye
    if (s[left] != s[right]) return false;      // Mismatch milte hi false
    return isPalindrome(s, left + 1, right - 1);
}

int main() {
    int n = 5;

    cout << "1. Print 1 to " << n << ": ";
    print1ToN(1, n);
    cout << endl;

    cout << "2. Sum of first " << n << ": " << sumOfN(n) << endl;

    cout << "3. Factorial of " << n << ": " << factorial(n) << endl;

    vector<int> arr = {10, 20, 30, 40, 50};
    reverseArray(arr, 0, arr.size() - 1);
    cout << "4. Reversed Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    string word = "madam";
    cout << "5. Is '" << word << "' Palindrome?: "
         << (isPalindrome(word, 0, word.size() - 1) ? "Yes" : "No") << endl;

    return 0;
}