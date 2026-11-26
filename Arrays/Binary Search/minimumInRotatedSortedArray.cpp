#include <iostream>
#include <vector>
using namespace std;

int minimum(vector<int>& arr){
    int low = 0, high = arr.size() - 1;
    int ans = INT16_MAX;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(arr[low] == arr[mid] && arr[mid] == arr[high]){
            low++;
            high--;
            continue;
        }
        if(arr[low] <= arr[high]){
            ans = min(ans, arr[low]);
            break;
        }
        if(arr[low] <= arr[mid]){
            ans = min(ans, arr[low]);
            low = mid + 1;
        } else {
            ans = min(ans, arr[mid]);
            high = mid - 1;
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    cout << minimum(nums);

    return 0;
}