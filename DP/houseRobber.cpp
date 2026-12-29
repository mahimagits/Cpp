#include <iostream>
#include <vector>
using namespace std;

//Recursion
int rec(vector<int> &arr, int n){
    if(n == 0) return arr[n];
    if(n < 0) return 0;
    int pick = arr[n] + rec(arr, n-2);
    int notPick = rec(arr, n-1);
    return max(pick, notPick);
}

//Memoization
int memo(vector<int> &arr, int n){
    if(n == 0) return arr[n];
    if(n < 0) return 0;
    vector<int> dp(n+1, -1);
    if(dp[n] != -1) return dp[n];
    int pick = arr[n] + memo(arr, n-2);
    int notPick = memo(arr, n-1);
    return dp[n] = max(pick, notPick);
}

//Tabulation
int tab(vector<int> &arr){
    int n = arr.size();
    vector<int> dp(n);
    dp[0] = arr[0];
    for(int i = 1; i < n; i++){
        int take = arr[i];
        if(i > 1){
            take += dp[i-2];
        }
        int notTake = dp[i-1];
        dp[i] = max(take, notTake);
    }
    return dp[n-1];
}

//Space Optimization
int space(vector<int>& arr){
    int n = arr.size();
    int prev1 = arr[0];
    int prev2;
    for(int i = 1; i < n; i++){
        int take = arr[i];
        if(i > 1){
            take += prev2;
        }
        int notTake = 0 + prev1;
        int res = max(take, notTake);
        prev2 = prev1;
        prev1 = res;
    }
    return prev1;
}

int main(){
    vector<int> arr = {8, 4, 1, 6};
    cout << rec(arr, arr.size() - 1) << endl;
    cout << memo(arr, arr.size() - 1) << endl;
    cout << tab(arr) << endl;
    cout << space(arr) << endl;

    return 0;
}