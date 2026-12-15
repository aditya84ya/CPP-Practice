#include<bits/stdc++.h>
using namespace std;

void pattern(int n){
    for (int i = 1; i <= n; i++) {
        // 1. Leading spaces
        for (int s = 1; s <= n - i; s++) {
            cout << "  ";
        }

        // 2. Ascending characters
        for (int j = 1; j <= i; j++) {
            cout << char('A' + j - 1) << " ";
        }

        // 3. Descending characters
        for (int j = i - 1; j >= 1; j--) {
            cout << char('A' + j - 1) << " ";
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