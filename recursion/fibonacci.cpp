#include <iostream>
using namespace std;
// 1 , 1 , 2 , 3 , 5 
int isfibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    int last = isfibonacci(n - 1);
    int slast = isfibonacci(n - 2);
    
    return last + slast;
}

int main() {
    int n;
    cin >> n;
    
    // Add this line for debugging
    cout << "Input received: " << n << endl; 
    
    cout << "Fibonacci result: " << isfibonacci(n) << endl;
    return 0;
}