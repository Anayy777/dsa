#include <iostream>

using namespace std;

// the other way of reversing array using a single variable

// if we notice a pattern the initial index being swapped by last index has a pattern formula which is "n - i - 1" where n is the length of array and i is the initial index and it gives the final index with which the initial index is to be swapped

void f(int i , int arr[] , int  n){
    if(i >= n/2){
        return;
    }
    swap(arr[i] , arr[n - i - 1]);
    f(i + 1 , arr , n);
}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0 ; i < n ; i++) cin >> arr[i];

    f(0 , arr , n);

    for(int i = 0 ; i < n ; i++)cout << arr[i] << " ";
}