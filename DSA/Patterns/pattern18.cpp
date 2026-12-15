/*

D
C D
B C D
A B C D

*/

#include<bits/stdc++.h>
using namespace std;

void pattern(int n, char ch){
    for(int i=1; i<=n; i++){
        for(char j=ch-i+1; j<=ch; j++){
            cout << j;
        }
        cout << endl;
    }
}

int main(){
    int n;
    char ch;
    cin >> n;
    cin >> ch;
    pattern(n, ch);
    return 0;
}