#include <iostream>
#include <vector> 
using namespace std;

//Recursion
int jump(vector<int> &arr, int n){
    if(n == 0) return 0;
    int two;
    int one = jump(arr, n-1) + abs(arr[n] - arr[n-1]);
    if(n > 1) {two = jump(arr, n-2) + abs(arr[n] - arr[n-2]);}
    return min(one, two);
}

//Memoization
int memo(vector<int> &arr, int n){
    if(n == 0) return 0;
    vector<int> dp(n+1, -1);
    int two;
    int one = memo(arr, n-1) + abs(arr[n] - arr[n-1]);
    if(n > 1) two = memo(arr, n-2) + abs(arr[n] - arr[n-2]);
    return dp[n] = min(one, two); 
}

//Tabulation
int tabu(vector<int> &arr, int n){
    vector<int> dp(n);
    dp[0] = 0;
    int fs, ss;
    for(int i = 1; i <= n-1; i++){
        fs = dp[i-1] + abs(arr[i] - arr[i-1]);
        if(i > 1){
            ss = dp[i-2] + abs(arr[i] - arr[i-2]);
        }
        dp[i] = min(fs, ss);
    }
    return dp[n-1];
}

//Space Optimization
int opt(vector<int> &arr, int n){
    int prev1 = 0;
    int prev2;
    int fs, ss;
    int res;
    for(int i = 1; i <= n-1; i++){
        fs = prev1 + abs(arr[i] - arr[i-1]);
        if(i > 1){
            ss = prev2 + abs(arr[i] - arr[i-2]);
        }
        res = min(fs, ss);
        prev2 = prev1;
        prev1 = res;
    }
    return prev1;
}

int main(){
    vector<int> arr = {10, 20, 30, 10};
    int n = 3;
    cout << jump(arr, n) << endl;
    cout << memo(arr, n) << endl;
    cout << tabu(arr, n) << endl;
    cout << opt(arr, n) << endl;

    return 0;
}