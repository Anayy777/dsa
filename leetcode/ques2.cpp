#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        if(n == 0) return 1;
        if(n == 1) return x;

        if(n < 0){
            return 1/myPow(x , -(long long)n);
        } 
        double half = myPow(x ,  n/2);
        if(n % 2 == 0){
            return half * half;
        }

        if(n % 2 != 0){
            return x * half * half;
        }
        return 1;
    }

};

int main(){
    Solution sol;

    cout << sol.myPow(2 , 5) << "\n";
    cout << sol.myPow(3 , -3) << "\n";

}