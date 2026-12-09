#include<iostream>
using namespace std;
//function for conversion
void binTOdec(int binNum){   // initialize the function
    // store the original number
    int n = binNum;
    //initialize the result
    int decNum = 0;
    //intialize the power
    int pow = 1; // 2^0, 2^1, 2^2.......

    while(n > 0){
        int last = n % 10;
        decNum += last * pow;
        pow = pow * 2;
        n = n / 10;
    }
    cout << decNum << endl;
}
int main(){
    binTOdec(101);
    return 0;
}