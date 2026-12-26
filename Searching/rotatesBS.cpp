// when rotated sorted array are given 
#include<bits/stdc++.h>
using namespace std;

//1. Search in a rotated sorted array of unique elements

// int binarySearch(vector<int>arr, int target) {
//     int low = 0;
//     int high = arr.size() - 1;
//     while (low <= high) {
//         int mid = (low + high)/2;

//         if (arr[mid] == target) return mid;

//         if (arr[low] <= arr[mid]){
//             if (arr[low] <= target && target <= arr[mid]) {
//                 high = mid - 1;
//             }
//             else {
//                 low = mid + 1;
//             }
//         }

//         else {
//             if (arr[mid] <= target && target <= arr[high]) {
//                 low = mid + 1;
//             }
//             else {
//                 high = mid - 1;
//             }
//         }
//     }
//     return -1;
// }

// //2. Search in a rotated sorted array having duplicate elements 
// int binarySearch2(vector<int>arr, int target) {
//     int low = 0;
//     int high = arr.size() - 1;
//     while (low <= high) {
//         int mid = (low + high)/2;

//         if (arr[mid] == target) return mid;
//         if (arr[low] == arr[mid] && arr[mid] == arr[low]){
//             low = low + 1;
//             high = high -1;
//             continue;
//         }

//         if (arr[low] <= arr[mid]){
//             if (arr[low] <= target && target <= arr[mid]) {
//                 high = mid - 1;
//             }
//             else {
//                 low = mid + 1;
//             }
//         }

//         else {
//             if (arr[mid] <= target && target <= arr[high]) {
//                 low = mid + 1;
//             }
//             else {
//                 high = mid - 1;
//             }
//         }
//     }
//     return -1;
// }


// int main() {
//     vector<int>nums1 = {7,8,9,1,2,3,4,5,6};
//     int target1 = 1;
//     cout << binarySearch(nums1, target1) << endl;

//     vector<int>nums2 = {7,8,1,2,3,3,3,4,5,6};
//     int target2 = 3;
//     cout << binarySearch2(nums2, target2) << endl;
// }

//3. Find the minimum element in a rotated sorted array 
int binarySearch(vector<int>nums) {
    int low = 0;
    int high = nums.size() - 1;
    int ans = INT_MAX;

    while (low <= high) {
        int mid = (low + high)/2;

        if (nums[low] <= nums[high]){
            ans = min(ans, nums[low]);
            break;
        }

        if (nums[low] <= nums[mid]){
            ans = min(ans, nums[low]);
            low = mid + 1;
        }

        else {
            ans = min(ans, nums[mid]);
            high = mid - 1;
        }
    }
    return ans;
}

// 4. Find how many times the array has been sorted 
int binarySearch2(vector<int>nums) {
    int low = 0;
    int high = nums.size() - 1;
    int ans = INT_MAX;
    int index = -1;

    while (low <= high) {
        int mid = (low + high)/2;

        if (nums[low] <= nums[high]){
            if (nums[low] < ans) {
                ans = nums[low];
                index = low;
            }
        }

        if (nums[low] <= nums[mid]){
            if (nums[low] < ans) {
                ans = nums[low];
                index = low;
            }
            low = mid + 1;
        }

        else {
            if (nums[mid] < ans) {
                ans = nums[mid];
                index = mid;
            }
            high = mid - 1;
        }
    }
    return index;   
}



int main() {
    vector<int>nums = {4,5,6,7,1,2};
    cout << binarySearch(nums) << endl;

    vector<int>nums2 = {3,4,5,1,2};
    cout << binarySearch2(nums) << endl;
}