#include <iostream>
#include <vector>
using namespace std;

//Recursion
int rec(vector<vector<int>>& nums, int day, int last){
    if(day == 0){
        int maxi = 0;
        for(int i = 0; i <= 2; i++){
            if(i != last){
                maxi = max(maxi, nums[0][i]);
            }
        }
        return maxi;
    }
    int maxi = 0;
    int points = 0;
    for(int i = 0; i <= 2; i++){
        if(i != last){
            points = nums[day][i] + rec(nums, day-1, i);
            maxi = max(maxi, points);
        }
    }
    return maxi;
}

//Memoization
int memo(vector<vector<int>>& nums, int day, int last){
    int n = nums.size();
    vector<vector<int>> dp(n, vector<int>(4, -1));
    if(day == 0){
        int maxi = 0;
        for(int i = 0; i <= 2; i++){
            if(i != last){
                maxi = max(maxi, nums[0][i]);
            }
        }
        return maxi;
    }
    if(dp[day][last] != -1) return dp[day][last];
    int maxi = 0;
    int points = 0;
    for(int i = 0; i <= 2; i++){
        if(i != last){
            points = nums[day][i] + memo(nums, day-1, i);
            maxi = max(maxi, points);
        }
    }
    return dp[day][last] = maxi;
}

int main(){
    vector<vector<int>> nums = {{2, 1, 3}, {3, 4, 6}, {10, 1, 6}, {8, 3, 7}};
    int day = nums.size() - 1;
    int last = 3;
    cout << rec(nums, day, last) << endl;
    cout << memo(nums, day, last) << endl;

    return 0;
}