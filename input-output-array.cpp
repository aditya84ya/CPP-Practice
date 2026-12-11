#include<iostream>
using namespace std;
int main(){
    int n;
    int arr[n];
    cout << "Enter Lenght of Array: ";
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++){
        cout << arr[i] << ",";
    }
    cout << endl;
    return 0;
}