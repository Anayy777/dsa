#include <bits/stdc++.h>

using namespace std;

int main(){

    vector<int>arr1 = {10 , 40 , 40 , 80 , 100 , 10};

/// optimal way

    int largest = arr1[0];
    int slargest = -1; // in case the second largest is not found

    for(int i = 0 ; i < arr1.size() ; i++){
        if(arr1[i] > largest){
            slargest = largest;
            largest = arr1[i];
        }
    }

    cout << slargest << "\n";

    // time complexity = 0(n)
    // space complexity = 2







    /*

    BRUTE FORCE WAY

    if(arr1.size() < 2){
        cout << "not enough ellements";
    }
    
    
    with sorting : 

    


    sort(arr1.begin() , arr1.end());

    int largest = arr1.back();

    for(int i = arr1.size() - 2 ; i >= 0 ; i--){
        if(largest > arr1[i]){
            cout << arr1[i] << "\n";
            return 0;
        }
    }

    cout << "no 2nd largest element exists";

    // sorting is a relatively expensive operation but the cheapest when it comes to ordering , its costt is 0(log n)
    
    // without sorting

    

    int largest1 =arr1[0];

    for(int i = 0 ; i < arr1.size() ; i++){
        if(arr1[i] > largest1){
            largest1 = arr1[i];
        }
    }

    int slargest = -1;

    for(int i = 0 ; i < arr1.size() ; i++){
        if(arr1[i] > slargest && arr1[i] < largest1){
            slargest = arr1[i];
        }
    }   

    cout << slargest << "\n";

    // the time complexity is 0(2n) because its running two loops each being 0(n)

    */
    return 0;
}