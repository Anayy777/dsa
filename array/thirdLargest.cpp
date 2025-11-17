    #include <bits/stdc++.h>

    using namespace std;

    int main(){
        vector <int> arr  = {10 , 20 , 21 , 21 , 18 , 21};
        // optimal solution using sorting

        
        sort(arr.begin() , arr.end());

        int n = arr.size();

        int thirdLargest = -1;
        int count = 1;

        for(int i = n - 2 ; i >= 0 ; i--){
            if(arr[i] != arr[i + 1]){
                count++;
                if(count == 3){
                    thirdLargest = arr[i];
                }
            }
        }   

        cout << thirdLargest << "\n";

        // space complexity : 0(1);
        // time complexity : 0(n log n)
        
        return 0;
    }