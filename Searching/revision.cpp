#include<bits/stdc++.h>
using namespace std;
int binarySearch(vector<int>&arr, int n, int target) {
    int low = 0; 
    int high = n - 1;
    while (low <= high) {
        int mid = (low + high)/2;
        if (arr[mid] == target) {
            return mid;
        }

        else if (arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return -1;
}

int recursiveBs(vector<int>&arr, int target, int low, int high) {
    if (low>high) return -1;
    int mid = (low + high)/2;
    if (arr[mid] == target) return mid;
    else if (arr[mid] < target) return recursiveBs(arr, target, low, mid-1);
    else return recursiveBs(arr, target, mid+1, high);
}

int lowerBound(vector<int>&arr, int n, int target) {
    // lb is the lowest index for which arr >= target
    int low = 0;
    int high = n-1;
    int ans = n;
    while (low <= high){
        int mid = (low+high)/2;
        if (arr[mid] >= target){
            ans = mid;
            high = mid-1;
        }
        else {
            low = mid+1;
        }
    }
    return ans;
}

int upperBound(vector<int>&arr, int n, int target) {
    // ub is the lowest index for which arr > target
    int low = 0;
    int high = n-1;
    int ans = n;
    while (low <= high){
        int mid = (low+high)/2;
        if (arr[mid] > target){
            ans = mid;
            high = mid-1;
        }
        else {
            low = mid+1;
        }
    }
    return ans;
}


int main() {
    // cout << "Hello World" << endl;
    // vector<int>arr = {3,4,6,7,9,12,16,17};
    // // int target = 6;
    // cout << binarySearch(arr ,8 , target);
    
    vector<int>arr2 = {1,2,3,3,7,8,9,9,9,11};
    int target = 1;
    cout << lowerBound(arr2, 10, target) << endl;

    vector<int>arr3 = {2,3,6,7,8,8,11,11,11,12};
    target = 6;
    cout << upperBound(arr3, 10, target) << endl;

    arr3.pushback()
}           
