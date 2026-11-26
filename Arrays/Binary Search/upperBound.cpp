#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int upperBound(vector<int> &nums, int x){
    int ans = nums.size();
    int start = 0;
    int end = nums.size() - 1;
    int mid = start + (end - start)/2;
    while(start <= end){
        if(nums[mid] > x){
            ans = mid;
            end = mid - 1;
        } else start = mid + 1;
        mid = start + (end - start)/2;
    }
    return ans;
}

int main(){
    vector<int> nums = {3, 5, 8, 15, 19};
    cout << upperBound(nums, 8) << endl;
    int ub =  upper_bound(nums.begin(), nums.end(), 8) - nums.begin(); 
    cout << ub << endl;

    return 0;
}