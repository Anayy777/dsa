#include <iostream>

using namespace std;

int normal(int arr[] , int p , int q){
    int x = arr[p];
    for(int i = p + 1 ; i < q ; i++){
        if(x > arr[i]){
            x = arr[i];
        }
        return x;
    }
}

int recursive(int arr[] , int p , int q){
    if(p == q - 1){
        return arr[p];
    }

    int min_of_rest = recursive(arr , p + 1 , q);

    if(arr[p] < min_of_rest){
        return arr[p];
    }
    else{
        return min_of_rest;
    }

}

int main(){
    int array[4] = {2 , 5 , 1 , 3};
    cout << recursive(array , 0 , 4);


}