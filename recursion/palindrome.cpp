#include <bits/stdc++.h>
// i.e reading the same forward or backwords
using namespace std;

bool isPalindrone(string word , int i){
    if(i > word.size() / 2){
        return true;
    }
    if(word[i] != word[word.size() - i - 1])return false;
    return isPalindrone(word , i + 1);
    
}

int main(){
    string input;
    cin >> input;

    cout <<  isPalindrone(input , 0);
}