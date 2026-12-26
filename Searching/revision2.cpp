#include<bits/stdc++.h>
using namespace std;

// int binarySearch(vector<int>&nums, int target) {
//     int low = 0;
//     int high = nums.size() - 1;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid] >= target) return mid;
//         else if (nums[mid] < target) low = mid + 1;
//         else high = mid - 1;
//     }
//     return -1;
// }

// // int recursiveBS(vector<int>&nums, int target, int low, high) {
// //     if (low > high) return -1;
// //     int mid = (low + high)/2;
// //     if (nums[mid] == target) return mid;
// //     else if (nums[mid] < target) return recursiveBS(nums, target, mid + 1, high);
// //     else return recursiveBS(nums, target, low, mid - 1);
// // }

// int rotatedBs(vector<int>&nums, int target) {
//     int low = 0;
//     int high = nums.size() - 1;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid] == target) return mid;
//         if (nums[mid] <= low){
//             if (nums[low] >= target && target <= nums[mid]) high = mid - 1;
//             else low = mid + 1;
//         }
//         else {
//             if (target >= nums[mid] && nums[high] <= target) 
//             low = mid + 1;
//             else high = mid - 1;
//         }
//     }
//     return -1;
// }

// int rotatedBs2(vector<int>&nums, int target) {
//     int low = 0;
//     int high = nums.size() - 1;
//     while (low <= high) {
//         int mid = (low + high)/2;
//         if (nums[mid] == target) return mid;
//         if (nums[low] == nums[mid] == nums[high]) {
//             low++;
//             high--;
//             continue;
//         }
//         if (nums[mid] <= low){
//             if (nums[low] >= target && target <= nums[mid]) high = mid - 1;
//             else low = mid + 1;
//         }
//         else {
//             if (target >= nums[mid] && nums[high] <= target) 
//             low = mid + 1;
//             else high = mid - 1;
//         }
//     }
//     return -1;
// }


// int howManyRotations(vector<int>&nums) {
//     int low = 0;
//     int high = nums.size()-1;
//     if (nums[low] <= nums[high]) return 0;
//     int ans = INT_MAX;
//     int index = -1;
//     while (low <=high) {
//         long long mid = low + (high - low)/2;
//         if (nums[low] <= nums[mid]){
//             if (nums[low] < ans){
//                 ans = nums[low];
//                 index = low;
//             }
//             low = mid + 1;
//         }
//         else {
//             if (nums[mid] < ans) {
//                 ans = nums[mid];
//                 index = mid;
//             }
//             high = mid - 1;
//         }
//     }
//     return index;
// }

// int singleElement(vector<int>&nums) {
//     if (nums.size() == 1) return nums[0];
//     if (nums[0] != nums[1]) return nums[0];
//     if ((nums[nums.size() - 1]) != (nums[nums[nums.size()-2]])) return nums[nums.size() - 1]; 
//     int low = 1;
//     int high = nums.size() - 2;
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if (nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1])return nums[mid]; 
//         if ((mid%2 == 1 && nums[mid] == nums[mid - 1]) || mid % 2 == 0 && nums[mid] == nums[mid + 1]){
//             low = mid + 1;
//         }
//         else {
//             high = mid - 1;
//         }
//     }
//     return -1;
// }

// int peakElement(vector<int>&nums) {
//     int n = nums.size();
//     if (n==1) return nums[0];
//     if (nums[0] > nums[1]) return nums[0];
//     if (nums[n-1] > nums[n-2]) return nums[n-1];
//     int low = 1;
//     int high = n-2;
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if (nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1]) return nums[mid];
//         else if (nums[mid] < nums[mid+1]) low = mid + 1;
//         else high = mid - 1;
//     }
//     return -1;
// }


// int sqroot(int n) {
//     int low = 1;
//     int high = n;
//     while(low <= high) {
//         long long mid = low + (high - low)/2;
//         if (mid*mid <= n) low = mid + 1;
//         else high = mid - 1;
//     }
//     return high;
// }

// int func(int m, int n, int num) {
//     int ans = 1;
//     for (int i = 0; i<n; i++) {
//         ans = ans * num;
//         if (ans > m) return 0;
//     }
//     if (ans == m) return 1;
//     else return -1;
// }

// int nthRoot(int m, int n) {
//     int low = 1;
//     int high = m;
//     while (low<=high) {
//         long long mid = low + (high - low)/2;
//         int root = func(m, n, mid);
//         if (root ==1) return mid; 
//         else if (root == -1) low = mid + 1;
//         else high = mid - 1;
//     }
//     return -1;
// }

// int hourlyRate(vector<int>&piles, int bananas) {
//     int hours = 0;
//     for (int i = 0; i<piles.size(); i++) {
//         cout << "Banana: " << piles[i] << "\t";
//         if (piles[i] <= bananas) hours++;
//         else hours += ceil((double)piles[i]/bananas); 
//         cout << "Hours: " << hours << endl;
//     }
//     return hours;
// }

// int KokoEatingBananas(vector<int>&piles, int hour) {
//     int low = 1;
//     int high = *max_element(piles.begin(), piles.end());
//     while ( low <= high) {
//         long long mid = low + (high - low)/2;
//         cout << "MID: " << "\t" << mid << "\n";
//         int totalHours = hourlyRate(piles, mid);
//         if (totalHours <= hour) high = mid - 1;
//         else low = mid + 1;
//     }
//     return low;
// }

// int howMany(vector<int>&bloomDay, int k, int maxDays) {
//     int bouquets = 0;
//     int cnt = 0;
//     for (int i = 0; i<bloomDay.size(); i++) {
//         cout << "BloomDay: " << "\t" << bloomDay[i] << endl;
//         if (bloomDay[i] <= maxDays) cnt++;
//         if (cnt >= k){
//             bouquets++;
//             cnt = 0;
//         }    
//         else if (bloomDay[i] > maxDays) cnt = 0;
//         cout << "Cnt: " << "\t" << cnt << endl;
//         cout << "Bouquets: " << "\t" << bouquets << endl;
//     }
//     return bouquets;
// }

// int minimumDaysToMakeBouquets(vector<int>&bloomDay, int m, int k) {
//     if (m*k > bloomDay.size()) return -1;
//     int low = *min_element(bloomDay.begin(), bloomDay.end());
//     int high = *max_element(bloomDay.begin(), bloomDay.end());
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         cout << endl << "MID: " << "\t" << mid << "\n";
//         int bouquets = howMany(bloomDay,k, mid);
//         if (bouquets >= m) high = mid - 1;
//         else low = mid + 1;
//     }
//     return low;
// }

// int daysRequired(vector<int>&weights, int maxLoad) {
//     int days = 1;
//     int currLoad = 0;
//     for (int i = 0; i<weights.size(); i++) {
//         if (currLoad + weights[i] <=-- maxLoad) {
//             currLoad += weights[i];
//         }
//         else {
//             currLoad = weights[i];
//             days++;
//         }
//     }
//     return days;
// }

// int ship(vector<int>&weights, int days) {
//     int low = *max_element(weights.begin(), weights.end());
//     int high = accumulate(weights.begin(), weights.end(), 0);
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         int minDays = daysRequired(weights, mid);
//         if (minDays <= days) high = mid - 1;
//         else low = mid + 1;
//     }
//     return low;
// }

// int KthMissing(vector<int>&nums, int k) {
//     int low = 0;
//     int high = nums.size() - 1;
//     while (low <= high) {
//         long long mid = low + (high - low)/2;
//         if ((nums[mid] - (mid + 1)) <= k) low = mid + 1;
//         else high = mid - 1;
//     }
//     return (low + k);
// }

// int main() {
//     // vector<int>nums = {3,4,6,7,9,12,16,17};
//     // cout << binarySearch(nums, 6) << endl;

//     // vector<int>nums2 = {3,1,2,3,3,3,3};
//     // cout << rotatedBs2(nums2, 3) << endl;

//     // vector<int>nums3 = {4,5,6,7,0,1,2};
//     // cout << howManyRotations(nums3) << endl;

//     // cout << sqroot(25) << endl;

//     // cout << nthRoot(67, 4) << endl;

//     // vector<int>piles = {3,6,7,11};
//     // int hours = 8;
//     // cout << KokoEatingBananas(piles, hours) << endl;

//     // vector<int>bloomDay = {7,7,7,7,13,11,12,7};
//     // cout << minimumDaysToMakeBouquets(bloomDay, 2, 3) << endl;

//     vector<int>weights = {1,2,3,4,5,6,7,8,9,10};
//     cout << ship(weights, 5) << endl;

//     vector<int>nums4 = {2,3,4,7,11};
//     cout << KthMissing(nums4, 5) << endl;
// }

// --------------------------------------------------------------------------------------------------------

bool canWePlace(vector<int>&stalls, int cows, int distance) {
    int cowsCnt = 1, lastCow = stalls[0];
    for (int i = 1; i<stalls.size(); i++) {
        if (stalls[i] - lastCow >= distance) {
            cowsCnt++;
            lastCow = stalls[i];
        }
    }
    if (cowsCnt >= cows) return true;
    else return false;
}


int aggressiveCows(vector<int>&stalls, int cows) {
    sort(stalls.begin(), stalls.end());
    int low = 1;
    int high = stalls[stalls.size()-1] - stalls[0];
    while(low <= high) {
        long long mid = low + (high - low)/2;
        if (canWePlace(stalls, cows, mid)) low = mid + 1;
        else high = mid - 1;
    }
    return high;
}


int totalStudents(vector<int>&books, int maxPages){
    int stuCnt = 1;
    int currPages = 0;
    for (int i = 0; i<books.size(); i++) {
        if (currPages + books[i] <= maxPages) {
            currPages += books[i];
        }
        else {
            stuCnt++;
            currPages = books[i];
        }
    }
    return stuCnt;
}

int bookAllocation(vector<int>&books, int students) {
    int low = *max_element(books.begin(), books.end());
    int high = accumulate(books.begin(), books.end(), 0);
    while (low <= high) {
        long long mid = low + (high - low)/2;
        if (totalStudents(books, mid) <= students) high = mid - 1;
        else low = mid + 1;
    }
    return low;
}

int main() {
    vector<int>books = {25,46,28,49,24};
    cout << bookAllocation(books, 4) << endl;
}