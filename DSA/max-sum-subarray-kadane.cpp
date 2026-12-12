//This Problem is solved using Kadane's Algorithm
//Time Complexity = O(n)

#include<iostream>
using namespace std;
void MaxSumSubArray(int *arr, int n){
    int CurrSum = 0;
    int MaxSum = INT_MIN;
    for(int i = 0; i < n; i++){
        CurrSum += arr[i];
        MaxSum = max(MaxSum, CurrSum);
        if(CurrSum < 0){
            CurrSum = 0;
        }
    }
    cout << "Maximum SubArray Sum = " << MaxSum << endl;
}

int main(){
    int arr[6] = {2,-3,6,-5,4,2};
    int n = sizeof(arr)/sizeof(int);
    MaxSumSubArray(arr, n);
    return 0;
}
