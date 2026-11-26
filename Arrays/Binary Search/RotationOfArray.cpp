#include <iostream>
#include <vector>
using namespace std;

int findkRotation(vector<int>& nums){
    int low = 0, high = nums.size() - 1, ans = INT16_MAX, ind = -1;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[low] <= nums[high]){
            if(nums[low] < ans){
                ans = nums[low];
                ind = low;
            }
        }
        if(nums[low] <= nums[mid]){
            if(nums[low] < ans){
                ans = nums[low];
                ind = low;
            }
            low = mid + 1;
        } else {
            if(nums[mid] < ans){
                ans = nums[mid];
                ind = mid;
            }
            high = mid - 1;
        }
    }
    return ind;
}

int main(){
    vector<int> nums = {3, 4, 5, 1, 2};
    cout << findkRotation(nums);

    return 0;
}