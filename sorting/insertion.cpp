#include <iostream>

using namespace std;

void void_insertion(int arr[] , int n){
    // the outer loop is the running loop and i know i am running from 0 to n - 1

    for(int i = 0 ; i < n - 1 ; i++){
        int j = i;
       while(j > 0 && arr[j - 1] > arr[j]) 
        {
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;

            j--;
        }
    }
}

int main(){

    int n;
    cin >> n;
    int arr[n];
    for(int i = 0 ; i < n ; i++)cin >> arr[n];

    void_insertion(arr , n);

    for(int i =. 0 ; i <n ; i++)cout << arr[i] << " ";
    return 0;
}