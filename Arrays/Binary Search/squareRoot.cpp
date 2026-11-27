#include <iostream>
using namespace std;

int sqrt(int n){
    int low = 1, high = n, ans = 1;
    while(low <= high){
        long long mid = low + (high - low)/2;
        long long val = mid*mid;
        if(val <= n){
            ans = val;
            low = mid + 1;
        } else high = mid - 1;
    }
    return ans;
}

int main(){
    cout << sqrt(28);
    return 0;
}