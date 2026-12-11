//This approach is for space complexity O(n)
#include<iostream>
using namespace std;
void PrintArray(int *arr, int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << ",";
    }
    cout << endl;
}
int main(){
    int arr[] = {2,3,45,69,78,12,4};
    int n = sizeof(arr)/sizeof(int);
    int copyArray[n];
    for(int i = 0; i < n; i++){
        int j = n-i-1;
        copyArray[i] = arr[j];
    }
    for(int i = 0; i < n; i++){
        arr[i] = copyArray[i];
    }

    PrintArray(arr, n);
    return 0;
}