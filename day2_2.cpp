// peime number and gcd 


#include <iostream>
using namespace std;

// 1. Prime Number Check
bool isPrime(int n) {
    if (n <= 1) return false; // 0, 1 aur negative numbers prime nahi hote
    
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; // Beech mein kisi se divide ho gaya toh prime nahi hai
        }
    }
    return true;
}

// 2. GCD using Euclidean Algorithm
int findGCD(int a, int b) {
    while (a > 0 && b > 0) {
        if (a > b) {
            a = a % b;
        } else {
            b = b % a;
        }
    }
    if (a == 0) return b;
    return a;
}

int main() {
    // Part 1: Prime test
    int n;
    cout << "Enter a number to check Prime: ";
    cin >> n;
    
    if (isPrime(n)) {
        cout << n << " is a Prime number." << endl;
    } else {
        cout << n << " is NOT a Prime number." << endl;
    }

    // Part 2: GCD test
    int a, b;
    cout << "\nEnter two numbers for GCD: ";
    cin >> a >> b;
    cout << "GCD is: " << findGCD(a, b) << endl;

    return 0;
}