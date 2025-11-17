#include <bits/stdc++.h>

using namespace std;

int main(){


    vector <int> a = {10 , 20 , 4 , 9 , 7};
    
    int smallest = a[0];
    int sSmallest = INT_MAX;

    for(int i = 0 ; i < a.size() ; i++){
        if(a[i] < smallest){
            sSmallest = smallest;
            smallest = a[i];

        }
        else if(a[i] > smallest && a[i] < sSmallest){
            sSmallest = a[i];
        }
    }

    cout << sSmallest << "\n";


    return 0;
}   