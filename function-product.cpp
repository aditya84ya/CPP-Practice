#include<iostream>
using namespace std;
int prod(int a, int b){
    int prod = a * b;
    return prod;
}
int main(){
    int res = prod(2, 4);
    cout << "Product of a & b = " << res << endl;
    return 0;
}