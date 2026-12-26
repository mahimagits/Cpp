#include <iostream>
#include <vector>
using namespace std;

//Memoization
int fibDP(int n, vector<int> &f){
    if (n <= 1) return n;

    if(f[n] != -1) return f[n];

    return f[n] = fibDP(n-1, f) + fibDP(n-2, f);
}

//Tabulation
int fib(int n){
    vector<int> dp(n+1);
    dp[0] = 0;
    dp[1] = 1;
    for(int i = 2; i <= n; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

//Space Optimization
int fb(int n){
    int prev1 = 1;
    int prev2 = 0;
    int res = 0;
    for(int i = 2; i <= n; i++){
        res = prev1 + prev2;
        prev2 = prev1;
        prev1 = res;
    }
    return res;
}

int main(){
    int n = 6;
    vector<int> f(n+1, -1);
    cout << fibDP(n, f) << endl;
    cout << fib(n) << endl;
    cout << fb(n) << endl;
    
    return 0;
}