#include<iostream>
using namespace std;
//function for conversion
void decTObin(int decNum){   // initialize the function
    // store the original number
    int n = decNum;
    //initialize the result
    int binNum = 0;
    //intialize the power
    int pow = 1; // 10^0, 10^1, 10^2.......

    while(n > 0){
        int last = n % 2;
        binNum += last * pow;
        n = n / 2;
        pow = pow * 10;
        
    }
    cout << binNum << endl;
}
int main(){
    decTObin(4);
    return 0;
}