#include<iostream>
using namespace std;
void MaxSubArray(int *arr, int n){
    int MaxSum = INT_MIN;
    for(int start = 0; start < n; start ++){
        for(int end = start; end < n; end++){
            int CurrSum = 0;
            for(int i = start; i <= end; i++){
                CurrSum += arr[i];
            }
            cout << CurrSum << ", " ;
            MaxSum = max(MaxSum, CurrSum);
        }
        cout << endl;
    }
    cout << "The MAX Subarray Sum = " << MaxSum;
}
int main(){
    int arr[6] = {2,-3,6,-5,4,2};
    int n = 6;
    MaxSubArray(arr, n);
    return 0;
}