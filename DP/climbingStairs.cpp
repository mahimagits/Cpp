#include <iostream>
using namespace std;

int climbingStairs(int n){
    if(n == 1 || n == 2) return n;
    int prev2 = 1;
    int prev1 = 2;
    int res = 0;
    for(int i = 3; i <= n; i++){
        res = prev1 + prev2;
        prev2 = prev1;
        prev1 = res;
    }
    return res;
}

int main(){
    int n = 4;
    cout << climbingStairs(n) << endl;

    return 0;
}