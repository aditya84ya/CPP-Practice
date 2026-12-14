/*

1
0 1
1 0 1 
0 1 0 1 

*/

#include<bits/stdc++.h>
using namespace std;

void pattern(int n){
    bool value = true;
    for(int i=0; i<n; i++){
        for(int j=0; j<i+1; j++){
            cout << value;
            value = !value;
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