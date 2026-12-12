#include<iostream>
using namespace std;

int binarySearch(int *arr, int n, int key){
    int start = 0, end = n-1;
    while(start <= end){
        int mid = (start + end)/2;
        if(arr[mid] == key){
            return mid;
        }else if(key < arr[mid]){
            end = mid - 1;
        }else{
            start = mid + 1;
        }
    } 
    return -1;   
}

int main(){
    int arr[] = {2,4,6,8,10,35,44,99};
    int n = sizeof(arr)/sizeof(n);
    cout << binarySearch(arr, n, 44) << endl;
    return 0;
}