#include<iostream>
using namespace std;
void oddeven(int n){
    if(n%2 == 0){
        cout << "even";
    } else{
        cout << "odd";
    }
}
int main(){
    oddeven(100);
    return 0;
}