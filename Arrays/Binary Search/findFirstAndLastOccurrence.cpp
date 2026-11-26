#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> firstAndLastOccurrence(vector<int> &nums, int x){
    int first = lower_bound(nums.begin(), nums.end(), x) - nums.begin();
    if(first == nums.size() || nums[first] != x) return {-1, -1};
    int last = (upper_bound(nums.begin(), nums.end(), x) - nums.begin()) - 1;
    return {first, last};
}

int firstOccurrence(vector<int> &nums, int x){
    int first = -1;
    int start = 0, end = nums.size() - 1;
    while(start <= end){
        int mid = start + (end - start) / 2;
        if(nums[mid] == x){
            first = mid;
            end = mid - 1;
        } else if (nums[mid] <= x){
            start = mid + 1;
        } else end = mid - 1;
    }
    return first;
}

int lastOccurrence(vector<int> &nums, int x){
    int last = -1;
    int start = 0, end = nums.size() - 1;
    while(start <= end){
        int mid = start + (end - start) / 2;
        if(nums[mid] == x){
            last = mid;
            start = mid + 1;
        } else if (nums[mid] <= x){
            start = mid + 1;
        } else end = mid - 1;
    }
    return last;
}

int main(){
    vector<int> nums = {2, 4, 6, 8, 8, 8, 10, 11, 13};
    vector<int> ans = firstAndLastOccurrence(nums, 16);
    for(auto num : ans){
        cout << num << " ";
    } 
    cout << endl << firstOccurrence(nums, 8) << endl;
    cout << lastOccurrence(nums, 8) << endl;
    return 0;
}