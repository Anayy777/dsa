#include <iostream>

using namespace std;

int main(){
    int track[] = {10 , 20 , 30 , 40} , *striker;

    striker = track;
    track[1] += 30;
    *striker -= 10;

    striker++;

    for(int i = 0 ; i < 4 ; i++){
        cout << track[i] << " ";

    }
    cout << endl;
    return 0;
}