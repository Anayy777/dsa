#include <bits/stdc++.h>

using namespace std;
// find largest element in an array

// brute force way is first sort and print the last index element


// writing the most optimal way

int main(){
    vector<int>arr = {3 , 5 ,2 , 1, 5 ,7};

    int largest = arr[0];
    
    for(int i = 0 ; i < arr.size() ; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }

    cout << largest << "\n";
}

// this is an optimal solution because instead of sorting we used a single variable to handle the largest value

// space complexity - 0(1) because w eonly use one extra variable

// time complexity - 0(n) because we scan array once