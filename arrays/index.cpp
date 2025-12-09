#include <iostream>

using namespace std;

// array must be sorted

void insertion(int arr[] , int n){
    for(int i = 0 ; i < n - 1 ;i++){
        int j = i;
        while (j >= 0 && arr[j-1] > arr[j]) // j>= 0 so that j does not go -1
        
        {
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;

            j--;
        }

        
    }
}
int binarySearch(int arr[], int n , int x){
    int left = 0;
    int right = n - 1;

    while(left <= right){
        int mid= left + (right - left)/2;
        if(arr[mid]== x){
            return mid;
        }
        if(arr[mid] < x){
            left = mid + 1;
        }

        if(arr[mid] > x){
            right = mid - 1;
        }

        return -1;
    }
}
int main(){
    int n; // no of elements

    cout << "Enter size of array" << "\n";
    cin >> n;

    int* arr = new int[n];
    
    cout << "Enter elemennts" << "\n";

    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }

    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }

    // resize array

    int newSize = n + 2;
    int* newArr = new int[newSize];

    for(int i = 0 ; i < n ; i++){
        newArr[i] = arr[i];
    }

    newArr[n] = 70;
    newArr[n+1] = 61;
    cout << "\n";

    cout << "New aRRAY" << "\n";

    for(int i = 0 ; i < newSize ; i++){
        cout << newArr[i] << " ";
    }

    delete arr[];
    delete newArr[];

    return 0;
    
}