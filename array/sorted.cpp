#include <bits/stdc++.h>

using namespace std;


// check if the array is sorted
int main(){

    vector <int> arr = {1 , 2 , 3 , 4 , 4 , 5}; // its a sorted array
    vector <int> arr1 = {1 , 5 , 2 , 3 , 11}; // unsorted
    int i = 0; 
    int n = arr1.size();
    while(i < n - 1){
        if(arr1[i] <= arr1[i + 1]){
            i++;
        }
        else{
            cout << "Its not a sorted array" << "\n";
            return 0;
        }
    }
    if(i == n){
        cout << "Its a sorted array" << "\n";
    }
    
}