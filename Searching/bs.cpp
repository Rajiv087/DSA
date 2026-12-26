#include<bits/stdc++.h>
using namespace std;

// int bs(vector<int>&nums, int target) {
//     int n = nums.size();
//     int low = 0;
//     int high = n-1;
//     while (low<=high) {
//         int mid = (low + high)/2;
//         if (nums[mid] > target){
//             high = mid-1;
//         }
//         else if (nums[mid] < target) {
//             low = mid + 1;
//         }
//         else {
//             return mid;
//         }
//     }
//     return -1;
// }

// int recursiveBS(vector<int>&nums,int low, int high, int target) {
//     if (low > high) return -1;
//     int mid = (low + high)/2;
//     if (nums[mid] == target) return mid;
//     else if (nums[mid] > target) return recursiveBS(nums, low, mid-1, target);
//     else return recursiveBS(nums, mid+1, high, target);
// }

// int main() {
//     // vector<int>nums = {3,4,6,7,9,12,16,17};
//     int target = 6;
//     // cout << bs(nums, target);

//     vector<int> arr = {3,4,6,7,9,12,16,17};
//     int n = arr.size();
//     cout << recursiveBS(arr, 0, n-1, target) << endl;
// }

// -----------------------Lower bound -----------------

// int lowerBound(vector<int>nums, int target) {
//     int n = nums.size();
//     int low = 0; 
//     int high = n-1;
//     int ans = n;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid] >= target) {
//             ans = mid;
//             high = mid-1;
//         }
//         else low = mid+1;
//     }
//     return ans;
// }
// int upperBound(vector<int>nums, int target) {
//     int n = nums.size();
//     int low = 0; 
//     int high = n-1;
//     int ans = n;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid] > target) {
//             ans = mid;
//             high = mid-1;
//         }
//         else low = mid+1;
//     }
//     return ans;
// }
// int searchInsert(vector<int>nums, int target) {
//     int n = nums.size();
//     int low = 0; 
//     int high = n-1;
//     int ans = n;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid] >= target) {
//             ans = mid;
//             high = mid-1;
//         }
//         else low = mid+1;
//     }
//     return ans;
// }

// pair<int, int> firstLastOccurence(vector<int>nums, int target) {
//     int n = nums.size();
//     int lb = lowerBound(nums, target);
//     if (lb == n || nums[lb] != target) {
//         return {-1, -1};
//     }
//     return {lb, (upperBound(nums, target)-1)};
// }

// int main () {
//     vector<int>nums = {1,2,3,3,7,8,9,9,9,11};
//     int target = 9;
//     cout << lowerBound(nums, target) << endl;
//     cout << upperBound(nums, target) << endl;
//     cout << searchInsert(nums, target) << endl;
    

//     nums = {2,4,6,8,8,8,11,13};
//     target = 8;
//     auto result =firstLastOccurence(nums, target);

//     auto [first, last] = result;

//     std::cout << "First occurrence: " << first << "\n";
//     std::cout << "Last occurrence: " << last << "\n";
// }

// ---------------------------------------------------------------------------------------------------------

// Find a single element in a sorted array where a single element occurs once and evey other element occurs twice 

// int binarySearch(vector<int>nums) {
//     int n = nums.size();
//     if (n == 1) return nums[0];
//     if (nums[0]!= nums[1]) return nums[0];
//     if (nums[n-1]!= nums[n-2]) return nums[n-1];

//     int low = 1;
//     int high = n-2;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid]!= nums[mid+1] && nums[mid] != nums[mid-1]) return nums[mid];

//         if ((mid%2 == 1 && nums[mid] == nums[mid-1]) || (mid%2 == 0 && nums[mid] == nums[mid+1])) {
//             low = mid + 1;
//         }  

//         else {
//             high = mid - 1;
//         }
//     }
//     return -1;
// }

// int main() {
//     vector<int>nums = {1,1,2,2,3,3,4,5,5,6,6};
//     cout << binarySearch(nums);
// }


// 9. Peak element 

// int peak(vector<int>nums) {
//     int n = nums.size();
//     if (n == 1) return 0;
//     if (nums[0] > nums[1]) return 0;
//     if (nums[n-1] > nums[n-2]) return n-1;

//     int low = 1;
//     int high = n-2;
//     while (low <= high) {
//         int mid = (low + high)/2;

//         if (nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1]) return mid;
//         else if (nums[mid] > nums[mid - 1]){
//             low = mid + 1;
//         }
//         else {
//             high = mid -1 ;
//         }
//     }
//     return -1;
// }

// int main() {
//     vector<int>nums = {1,5,1,2,1};
//     cout << peak(nums);
// }

// -----------------------------------------------------------------------------------------------------

// 11. Find Nth root of M 

// return 0 -> if <m 
// return 1 -> if = m 
// return 2 -> if > m 

// int root(int mid, int n, int m) {
//     long long ans = 1;
//     for (int i = 1; i<=n; i++) {
//         ans = ans * mid;
//         if (ans > m) return 2;
//     }
//     if (ans == m) return 1;
//     return 0;
// }

// int NthRoot(int N, int M) {
//     int low = 1;
//     int high = M;
//     while (low<=high) {
//         int mid = (low + high) /2;
//         int midN = root(mid, N, M);
//         if (midN == 1) return mid;
//         else if (midN == 0) low = mid + 1;
//         else high = mid - 1; 
//     }
//     return -1;
// }

// int main() {
//     cout << NthRoot(4, 69);
// }


// 12. Koko eating banans

// int hours(vector<int>piles, int hour){
//     long long totalHours = 0;
//     for (int i = 0; i<piles.size(); i++) {
//         totalHours += ceil((double)piles[i]/hour);
//     }
//     return totalHours;
// }

// int minEatingSpeed(vector<int>&piles, int h) {
//     int low = 1;
//     int high = *max_element(piles.begin(), piles.end());
//     while (low<=high) {
//         long long mid = (low + high)/2;
//         long long totalHours = hours(piles, mid);
//         if (totalHours <= h) high = mid - 1;
//         else low = mid + 1;
//     }
//     return low;
// }

// int main() {
//     vector<int>piles = {3,6,7,11};
//     int h = 8;
//     cout << minEatingSpeed(piles, h);
// }


// 13. Minimum number of days to make M bouquets 


// bool isPossible(vector<int>bloomDay, int m, int k, int mid) {
//         int cnt = 0;
//         int noOfBoquets = 0;
//         for (int i = 0; i<bloomDay.size(); i++) {
//             if (bloomDay[i] <= mid) cnt++;
//             else {
//                 noOfBoquets += cnt/k;
//                 cnt = 0;
//             }
//         }
//         noOfBoquets += cnt/k;
//         if (noOfBoquets >= m) return true;
//         else return false;
//     }

//     int minDays(vector<int>& bloomDay, int m, int k) {
//     if ((long long)m*k > bloomDay.size()) return -1;
//     int low = *min_element(bloomDay.begin(), bloomDay.end());
//     int high = *max_element(bloomDay.begin(), bloomDay.end());
//     int ans = 0;
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if (isPossible(bloomDay, m, k, mid) == true){
//             ans = mid;
//             high = mid -1;
//         }
//         else low = mid + 1;
//     }
//     return ans;
// }

// int main() {
//     vector<int>bloomDay = {1,10,3,10,2};
//     int m = 3, k = 1;
//     cout << minDays(bloomDay, m, k);
// }

// 17. Aggressive Cows (minimum distance between cows is maximum) 

// bool canWePlace(vector<int>&stalls, int cows, int distance) {
//     int cowsCount = 1, last = stalls[0];
//     for (int i = 0; i<stalls.size(); i++) {
//         if ((stalls[i] - last) >= distance){
//             last = stalls[i];
//             cowsCount++;
//         }
//     }
//     if (cowsCount >= cows) return true;
//     else return false;
// }

// int aggressiveCows(vector<int>&stalls, int cows) {
//     int low = 1;
//     int high = stalls[stalls.size()-1] - stalls[0];
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if (canWePlace(stalls, cows, mid) == true)low = mid + 1;
//         else high = mid - 1;
//     }
//     return high;
// }

// int main() {
//     vector<int>stalls = {0,3,4,7,10,9};
//     int cows = 4;
//     cout << aggressiveCows(stalls, cows);
// }

// 18. Allocate books

// int noOfStudents(vector<int>&nums, int pages) {
//     int studentCount = 1, pageCount = 0;
//     for (int i = 0; i<nums.size(); i++) {
//         if (pageCount + nums[i] <= pages){
//             pageCount += nums[i];
//         }
//         else {
//             studentCount++;
//             pageCount = nums[i];
//         }
//     }
//     return studentCount;
// }

// int allocateBooks(vector<int>&nums, int students) {
//     if (students>nums.size()) return -1;
//     int low = *max_element(nums.begin(), nums.end());
//     int high = accumulate(nums.begin(), nums.end(), 0);
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if (noOfStudents(nums, mid) <= students) high = mid - 1;
//         else low = mid + 1;
//     }
//     return low;
// }

// int main() {
//     vector<int>nums = {25, 46, 28, 49, 24};
//     int students = 4;
//     cout << allocateBooks(nums, students);
// }

// 19. Painter's problem

// bool isFeasible(vector<int>&arr, int k, int maxTime) {
//     int painters = 1, current = 0;
//     for (int i = 0; i<arr.size(); i++) {
//         if ((arr[i] + current) <= maxTime) {
//             current += arr[i];
//         }
//         else {
//             painters++;
//             current = arr[i];
//         }
//     }
//     if (painters > k) return false;
//     else return true;
// }
// int paint(vector<int>&arr, int k){
//     int low = *max_element(arr.begin(), arr.end());
//     int high = accumulate(arr.begin(), arr.end(), 0);
//     if (k>= arr.size()) return low;

//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if (isFeasible(arr, k, mid)) high = mid - 1;
//         else low = mid + 1;
//     }
//     return low;
// }

// int main() {
//     vector<int>arr = {10,20,30,40};
//     int k = 2;
//     cout << paint(arr, k);
// }

// 20. Minimise maximum distance between gas stations 
// (bada fuddu question hai dimag kharab kar dega, striver said he never saw this question in a real interview but still you should know the priority queue approach) 


// double priorityQueueSolution(vector<int>&arr, int k) {
//     int n = arr.size();
//     vector<int> howMany(n-1, 0);

//     priority_queue<pair<long double, int>>pq;
//     for (int i = 0; i<n-1; i++) {
//         pq.push({(long double)(arr[i+1] - arr[i]), i});
//     }

//     for (int station = 1; station <= k; station ++) {
//         auto top = pq.top();
//         pq.pop();
//         int idx = top.second;
    
//         howMany[idx]++;
//         long double diff = arr[idx + 1] - arr[idx];
//         long double newLength = diff / (long double)(howMany[idx] + 1);
//         pq.push({newLength, idx});
//     }
//     return pq.top().first;
// }

// int main() {
//     int n = 10;
//     vector<int>pusy(n-1, 0);
//     for (int element : pusy){
//         cout << element << "\t";
//     }
// }

// 21. Median of two sorted arrays 

// double median(vector<int>&a, vector<int>&b) {
//     int n1 = a.size(), n2 = b.size();
//     int i = 0, j = 0;
//     int n = (n1 + n2);
//     int ind2 = n/2, ind1 = n/2 - 1;
//     int cnt = 0;
//     int el1 = -1, el2 = -1;

//     while (i<n1 && j<n2) {
//         if (a[i] < b[j]) {
//             if (cnt == ind1) el1 = a[i];
//             if (cnt == ind2) el2 = a[i];
//             cnt ++;
//             i++;
//         }
//         else {
//             if (cnt == ind1) el1 = b[j];
//             if (cnt == ind2) el2 = b[j];
//             cnt ++;
//             j++;
//         }
//     }
//     while (i<n1) {
//         if (cnt == ind1) el1 = a[i];
//         if (cnt == ind2) el2 = a[i];
//         cnt ++;
//         i++;
//     }
//     while (j<n2) {
//         if (cnt == ind1) el1 = b[j];
//         if (cnt == ind2) el2 = b[j];
//         cnt ++;
//         j++;
    
//     }
//     if (n%2 == 1) return el2;
//     else return (double) ((double) (el1 + el2))/2.0;
// }

// int main() {
//     vector<int>a = {1,3,4,7,10,12};
//     vector<int>b = {2,3,6,15};
//     cout << median(a, b);
// }

//Binary search (optimal approach) 
// double median (vector<int>&a, vector<int>&b) {
//     int n1 = a.size();
//     int n2 = b.size();
//     if (n1 > n2) return median(b, a);
//     int low = 0;
//     int high = n1;
//     int left = (n1 + n2 +1)/2;
//     int n = (n1 + n2);
//     while (low<=high) {
//         int mid1 = (low + high)/2;
//         int mid2 = left - mid1;
//         int l1 = INT_MIN, l2 = INT_MIN;
//         int r1 = INT_MAX, r2 = INT_MAX;

//         if (mid1 < n1) r1 = a[mid1];
//         if (mid2 < n2) r2 = b[mid2];
//         if (mid1 - 1 >= 0) l1 = a[mid1 - 1];
//         if (mid2 - 1 >=0) l2 = b[mid2 - 1];
//         if (l1 <= r2 && l2<=r1){
//             if (n%2 == 1) return max(l1,l2);
//             else return (double)(max(l1,l2) + min(r1, r2))/2.0;
//         }
//         else if (l1 > r2) high = mid1 - 1;
//         else low = mid1 + 1;
//     }
//     return 0;
// }

// int main() {
//     vector<int>a = {1,3,4,7,10,12};
//     vector<int>b = {2,3,6,15};
//     cout << median(a, b);
// }

// 23. Row with maximum number of ones 

// vector<int> maximumOnes(vector<vector<int>>&mat) {
//     int cnt = -1;
//     int index = -1;
//     for (int i =0; i<mat.size(); i++) {
//         int low = 0;
//         int high = mat[i].size() - 1;
//         while (low <= high) {
//             int mid = low + (high - low)/2;
            
//             if (mat[i][mid] == 1) high = mid - 1;
//             else low = mid + 1;
//         }
//         int ones = mat[i].size() - low;
//         if (ones > cnt) {
//             cnt = ones;
//             index = i;
//         }
//     }
//     return {index, cnt};
// }

// int main() {
//     vector<vector<int>> mat = {
//         {0,0,1,1,1},
//         {0,0,0,0,0},
//         {0,1,1,1,1},
//         {0,0,0,0,0},
//         {0,1,1,1,1}
// };
//     vector<int>ans = maximumOnes(mat);
//     cout << ans[0] << " " << ans[1];
// }

//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         for (int i = 0; i<matrix.size(); i++) {
//             int low = 0;
//             int high = matrix[i].size();
//             if (matrix[i][high] < target) continue;
//             while (low <= high) {
//                 long long mid = low + (high - low)/2;
//                 if (matrix[i][mid] == target) return true;
//                 else if (matrix[i][mid] < target) low = mid + 1;
//                 else high = mid - 1;
//             }
//         }
//         return false;
//     }

// int main() {
//     cout << "hello world";
// }

// 25. Search in a matrix 2

// bool searchMatrix2(vector<vector<int>>&matrix, int target) {
//     int row = 0;
//     int col = matrix[0].size() - 1;
//     while (row < matrix.size() && col >=0) {
//         if (matrix[row][col] == target) return true;
//         else if (matrix[row][col] < target) row ++;
//         else col--;
//     }
//     return false;
// }




// 22. Kth element of two sorted arrays 

int KthElement(vector<int>&nums1, vector<int>&nums2, int k) {
    int n1 = nums1.size();
    int n2 = nums2.size();
    if (n1 > n2) return KthElement(nums2, nums1, k);
    int low = max(0, k-n2);
    int high = min(k, n1);

    while (low <= high) {
        int mid1 = (low + high)/2;
        int mid2 = k - mid1;

        int l1 = INT_MIN, l2 = INT_MIN;
        int r1 = INT_MAX, r2 = INT_MAX;

        if (mid1 < n1) r1 = nums1[mid1];
        if (mid2 < n2) r2 = nums2[mid2];
        if (mid1-1>=0) l1 = nums1[mid1 - 1];
        if (mid2-1>=0) l2 = nums2[mid2 - 1];

        if (l1 <= r2 && l2 <= r1) return max(l1, l2);
        else{
            if (l1 > r2) high = mid1 - 1;
            else low = mid1 + 1;
        }
    }
    return -1;
}

vector<int> findPeak(vector<vector<int>>&mat) {
    int m = mat.size();
    int n = mat[0].size();
    int low = 0;
    int high = n - 1;
    while (low <= high) {
        int mid = (low + high)/2;
        int row = maxRow(mat, m, n, mid)
        int left = mid-1 >0 ? mat[row][mid-1] : -1;
        int right = mid+1 <n? mat[row][mid+1] : -1;

        if (mat[row][mid] > left && mat[row][mid] > right) return {row, mid};
        else if (mat[row][mid] < left) high = mid - 1;
        else low = mid + 1;
    }
    return {-1, -1};
}

int maxRow(vector<vector<int>>&mat, int m, int n, int col) {
    int max = -1;
    for (int i = 0; i <n; i++) {
        if (mat[mid][i] > max) max = mat[mid][i];
    }
    return max;
}

int countSmallEqual(vector<int>&row, int x) {
    int low = 0, int high = row.size() - 1;
    int ans = row.size();
    while (low <= high) {
        int mid = low + (high - low)/2;
        if (row[mid] > x) {
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }
    return ans;
}


int median(vector<vector<int>>&matrix, int m, int n) {
    int low = INT_MAX;
    int high = INT_MIN;

    for (int i = 0; i< m; i++) {
        low = min(low, matrix[i][0]);
        high = max(high, matrix[i][n-1]);
    }

    int required = (m*n)/2;
    while (low <= high){
        int mid = low + (high - low)/2;
        int count = 0;
        for (int i = 0; i<m; i++) {
            count += countSmallEqual(matrix[i],mid);
        }

        if (count <= required) low = mid + 1;
        else high = mid - 1;
    }
    return low;
}