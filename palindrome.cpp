#include<iostream>
using namespace std;
void palin(int n){
    int num = n;
    int res = 0;
    while(num > 0){
        int last = num % 10;
        res = res * 10 + last;
        num = num / 10;
    }
    if(res == n){
        cout << "Palindrome" << endl;
    }else{
        cout << "Not Plaindrome" << endl;
    }
    
}
int main(){
    palin(121);
    return 0;
}