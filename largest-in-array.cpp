#include<iostream>
using namespace std;
int main (){
    int arr[] = {7, 2, 4, 8, 5, 9};
    int n = sizeof(arr)/sizeof(int);
    int max = arr[0];
    for(int i = 0; i < n; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
    cout << "Largest in array = " << max << endl;
    return 0;
}