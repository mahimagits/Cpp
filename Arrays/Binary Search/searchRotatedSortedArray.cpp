#include <iostream>
#include <vector>
using namespace std;

int searchRotatedSortedArray(vector<int> &arr, int x){
    int start = 0;
    int end = arr.size() - 1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == x) return mid;
        //left sorted
        if(arr[start] <= arr[mid]){
            if(arr[start] <= x && x <= arr[mid]) end = mid - 1;
            else start = mid + 1;
        }
        //right sorted
        else {
            if(arr[mid] <= x && x <= arr[end]) start = mid + 1;
            else end = mid - 1;
        }
    }
    return -1;
}

int main(){
    vector<int> nums = {7, 8, 9, 1, 2, 3, 4, 5, 6};
    cout << searchRotatedSortedArray(nums, 1);

    return 0;
}