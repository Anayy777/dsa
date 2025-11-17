#include <bits/stdc++.h>

using namespace std;

int main(){
    // remove duplicates from a sorted array , modify it and return the number of elements

    // we can use "SET" data structure cause it only accepts unique elements

    // OPTIMAL APPROACH

    int i = 0;



    // brute force approach
    vector <int> arr = {1 , 2 ,3 ,3 , 4 , 4, 5 };

    set<int> st;

    for(int i = 0 ; i < arr.size() ; i++){
        st.insert(arr[i]); // n log n
    }
    int index = 0;
    for(auto it : st){
        arr[index] = it;
        index++;
    }



    cout << st.size() << "\n";

    for(int i = 0 ; i < index   ; i++){
        cout << arr[i] << " ";
    }   
    
}

// TC - 0(n log n+ n)
// SC : 0(n) {sets take n space}