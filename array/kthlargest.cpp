#include <bits/stdc++.h>

using namespace std;

int main(){
    vector<int>arr = {10 , 20 , 50 , 40 , 50 , 50 , 50 , 40 , 50 , 30};
    int k;
    cin >> k;
    
    // with sorting

    sort(arr.begin() , arr.end());

    int largest = arr.back();

    for(int i = 0 ; i < k - 1; i++){
        for(int j = arr.size() - 2 ; j >= 0 ; j--){
            if(largest > arr[j]){
                largest = arr[j];
                break;
            }
        }
    }

    cout << "The kth largest element is : " << largest << "\n";

    

    return 0;
}