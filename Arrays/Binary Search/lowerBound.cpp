#include <iostream>
#include <vector>
using namespace std;

int lowerBound(vector<int> &nums, int x){
    int ans = nums.size();
    int start = 0;
    int end = nums.size() - 1;
    int mid = start + (end - start)/2;
    while(start <= end){
        if(nums[mid] >= x){
            ans = mid;
            end = mid - 1;
        } else start = mid + 1;
        mid = start + (end - start)/2;
    }
    return ans;
}

int main(){
    vector<int> nums = {3, 5, 8, 15, 19};
    cout << lowerBound(nums, 20) << endl;
    auto lb =  lower_bound(nums.begin(), nums.end(), 20) - nums.begin(); 
    cout << lb << endl;

    return 0;
}