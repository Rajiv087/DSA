#include<bits/stdc++.h>
using namespace std;

// vector<vector<int>> mergeOverlapping(vector<vector<int>> &arr) {
//     sort(arr.begin(), arr.end();
//     vector<vector<int>> ans;

//     for (int i = 0; i<arr.size(); i++){
//         int start = arr[i][0];
//         int end = arr[i][1];
//         if (!ans.empty() && end <= ans.back()[1]) continue;

//         for (int j = i+1; j<arr.size(); i++){
//             if (arr[j][0] <= end) {
//                 end = max(end, arr[j][1]);
//             }
//             else break;
//         }
//         ans.push_back({start, end});
//     }
//     return ans;
// }

// vector<vector<int>> mergeOverlappingOptimal(vector<vector<int>> &arr) {
//     int n = arr.size();
//     sort(arr.begin(), arr.end());
//     vector<vector<int>> ans;
//     for (int i = 0; i<n; i++) {
//         if (ans.empty() || arr[i][0] > ans.back()[1]){
//             ans.push_back(arr[i]);
//         }
//         else {
//             ans.back()[1] = max(ans.back()[1], arr[1][1]);
//         }
//     }

//     return ans;
// }

// Merge sorted arrays without extra space 

// 1. Brute
// void merge(long long arr1[], long long arr2[], int n, int m) {

//     long long arr3[n+m];
//     int left = 0;
//     int right = 0;
//     int index = 0;
//     while (left < n && right < m) {
//         if (arr1[left] < arr[right]) {
//             arr3[index] = arr1[left];
//             left++; index++;
//         }
//         else {
//             arr3[index] = arr2[right];
//             right++; index++;
//         }
//     }

//     while(left < n) {
//         arr3[index++] = arr1[left++];
//     }

//     while(right < m) {
//         arr3[index++] = arr2[right++];
//     }

//     for (int i = 0; i<n+m; i++) {
//         if (i<n) arr[i] = arr3[i];
//         else arr2[i-n] = arr3[i];
//     }

// }

//2. Optimal 1

// void merge(long long arr1[], long long arr2[], int n, int m) {
//     int left = n-1;
//     int right = 0;
//     while(left>=0 && right<m) {
//         if (arr1[left] > arr2[righ]){
//             swap(arr1[left], arr2[right]);
//             left--, right++;
//         }
//         else break;
//     }
//     sort(arr1.begin(), arr1.end());
//     sort(arr2.begin(), arr2.end());
// }

//2. Optimal 2 (Gap method using shell sort) 

// void swapIfGreater(long long arr1[], long long arr2[], int ind1, int ind2) {
//     if (arr1[ind1] > arr2[ind2]) {
//         swap(arr1[ind1], arr2[ind2]);
//     }
// }

// void merge(long long arr1[], long long arr2[], int n, int m) {
//     int len = n + m;
//     int gap = (len/2) + (len%2);
//     while (gap > 0) {
//         int left = 0; 
//         int right = left + gap;
//         while (right < len) {
//             // in im arr1 and arr2
//             if (left < n && right >= n) {
//                 swapIfGreater(arr1, arr2, left, right - n);
//             }
//             //comparing arr2 and arr2 elements 
//             else if (left >=n) {
//                 swapIfGreater(arr2, arr2, left -n, right - n);
//             }

//             // comparing arr1 and arr1
//             else {
//                 swapIfGreater(arr1, arr1, left, right);
//             }
//             left++, right++;

//             if (gap==1) break
//             gap = (gap/2) + (gap%2);
//         }
//     }
// }


// ----------------------------------

// Find missing and repeating number 

//1. better
vector<int> missing&repeating(vector<int> &a) {
    int n = a.size();
    int hash[n+1] = {0};
    for (int i = 0; i<n; i++) {
        hash[a[i]]++;
    }
    int repeating = -1, missing = -1;
    for (int i = 0; i<n; i++) {
        if (hash[i] == 2) repeating = i;
        else if (hash[i] == 0) missing = i;
        if (repeating != -1 && missing != -1) break;
    }
    return {repeating, missing};
}

//2. Optimal 1 (basic maths)
vector<int> missing&repeating(vector<int> a) {
    long long n = a.size();
    // S - Sn
    // S2 - S2n

    long long Sn = n* (n+1) /2;
    long long S2n = n* (n+1)* (2*n + 1) / 6;
    long long S = 0, S2 = 0;
    for (int i = 0; i<n; i++) {
        S+= a[i];
        S2 += (long long)a[i] * (long long)a[i];
    }

    long long val1 = S - Sn; // x - y
    long long val2 = S2 - S2n; 
    val2 = val2 / val1; // x + y
    long long x = (val1 + val2) / 2;
    long long y = (x - val1);
    return {(int)x, (int)y};
}

//3. Optimal 2 (xor) 
vector<int> missing&repeating(vector<int> a) {
    long long n = a.size();
    int xr = 0;
    for (int i = 0; i<n; i++) {
        xr = xr ^ a[i];
        xr = xr ^ (i+1);
    }

    int number = xr & ~(xr - 1)

    int zero = 0;
    int one = 0;
    for (int i = 0; i<n; i++) {

        // one
        if ((a[i] & (1<<number) != 0) {
            one = one ^ a[i];
        }

        // zero
        else {
            zero = zero ^ a[i];
        }
    }
    for (int i = 0; i<n; i++) {
        if ((i & (1<<number)) != 0) {
            one = one ^ i;
        }
        else { 
            zero = zero ^ i;
        }
    }

    int cnt = 0;
    for (int i = 0; i<n; i++) {
        if (a[i] == zero) cnt ++;
    }
    if (cnt == 2) return{zero, one};
    return {one, zero};
}


// -------------------------------

// Count number of inversions 


// int merge(vector<int>&arr, int low, int mid, int high) {
//     vector<int>temp;
//     int left = low;
//     int right = mid+1;

//     int cnt = 0;
//     while (left<=mid && right <= high) {
//         if (arr[left] <= arr[right]) {
//             temp.push_back(arr[left]);
//             left++;
//         }

//         // right is smaller
//         else {
//             temp.push_back(arr[right]);
//             cnt += (mid - left + 1);
//             right++; 
//         }
//     }
//     while(left<=mid) {
//         temp.push_back(arr[left]);
//         left++;
//     }
//     while(right<=high) {
//         temp.push_back(arr[right]);
//         right++;
//     }

//     for (int i = low; i<=high; i++) {
//         arr[i] = temp[i-low];
//     }

//     return cnt;
// }

// int mergeSort(vector<int>&arr, int low, int high) {
//     int cnt = 0;
//     if (low>=high) return cnt;
//     int mid = (low + high) < 2;
//     cnt += mergeSort(arr, low, mid);
//     cnt += mergeSort(arr, mid+1, high);
//     cnt += merge(arr, low, mid, high);
//     return cnt;
// }

// int inversions(vector<int>a, int n) {
//     mergeSort(a, 0, n-1);
//     return cnt;
// }


// Reverse pairs 

// int cnt = 0;

int reversePairs(vector<int>&arr, int n) {
    int count = mergeSort(arr, low, high);
    return count;
}


// void merge(vector<int>&arr, int low, int mid, int high) {

//     int left = low;
//     int right = mid + 1;
//     vector<int> temp;
//     while(left<=mid && right<=high) {
//         if (arr[left] < arr[right]){
//             temp.push_back(arr[left]);
//             left++;
//         }
//         else {
//             temp.push_back(arr[right]);
//             right++;
//         }
//     }

//     while (left<=mid) {
//         temp.push_back(arr[left]);
//         left++;
//     }
//     while(right<=high) {
//         temp.push_back(arr[right]);
//         right++;
//     }

//     for (int i = low; i<high; i++){
//         arr[i] = temp [i-low];
//     }
// }

// int countPairs(vector<int>&arr, int low, int mid, int high) {
//     int right = mid + 1;
//     int cnt = 0;
//     for (int i = low; i<=mid; i++) {
//         while(right<=high && arr[i] > 2* arr[right]) right++;
//         cnt += (right - (mid+1));
//     }
//     return cnt;

// }

// int mergeSort(vector<int>&arr, int low, int high) {
//     int cnt = 0;
//     if (low>=high) return cnt;
//     int mid = (low + high)/2;
//     cnt += mergeSort(arr, low, mid);
//     cnt += mergeSort(arr, mid+1, high);
//     cnt += countPairs(arr, low, mid, high);
//     merge(arr, low, mid, high);
// }


// Max product 

int maxProduct(vector<int> &arr) {
    int pre = 1, suff = 1;
    int ans = INT_MIN;
    int n = arr.size();
    for (int i = 0; i<n; i++) {
        if (pre == 0) pre = 1;
        if (suff == 0) suff = 1;

        pre = pre * arr[i];
        suff = suff * arr[n-i-1];
        ans = max(ans, max(pre, suff));
    }
    return ans;
}