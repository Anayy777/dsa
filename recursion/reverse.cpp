// reverse an array using recursion

#include <iostream>

using namespace std;
void recursion(int arr[] , int l , int r){
    if(l > r){
        return;
    }
    swap(arr[l] , arr[r]);
    return recursion(arr , l + 1 , r - 1);
}



int main(){
    int arr[5] = {1 ,2  ,3  , 4  , 5};
// 5 , 2 , 3 , 4 , 1
// 5 , 4 , 3 , 2 , 1

    int len = sizeof(arr)/sizeof(arr[0]);

    int left = 0;
    int right = len - 1;
    recursion(arr , left , right); 
    for (int i = 0; i < len; i++)
    {
        cout << arr[i] << endl;
        /* code */
    }
     
}








