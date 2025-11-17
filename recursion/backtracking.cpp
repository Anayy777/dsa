// print from 1 to n but u cant use + 1

#include <iostream>

using namespace std;

void backtracking(int n){
    if(n < 1){
        return;
    }
    backtracking(n - 1);
    cout << n << endl;
}

int main(){
    int n;
    cin >> n;
    backtracking(n);
}