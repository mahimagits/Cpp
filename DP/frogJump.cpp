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

int main(){
    vector<int> arr = {10, 20, 30, 10};
    int n = 3;
    cout << jump(arr, n);

    return 0;
}