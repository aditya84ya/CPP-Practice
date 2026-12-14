/*
A

AB

ABC

ABCD

ABCDE
*/

#include<bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(int i=1; i<=n; i++){
        for (int j = 0; j < i; j++) {
            char ch = 'A' + j; 
            cout << ch;
        }
        cout << endl;
    }
}

int main(){
    int n;
    cin >> n;
    pattern(n);
    return 0;
}