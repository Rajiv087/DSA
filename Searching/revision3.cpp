#include<bits/stdc++.h>
using namespace std;

int minimiseMaximumDistance(vector<int>&nums, int k) {
    int n = nums.size();
    vector<int>howMany(n-1, 0);
    for (int gasStations = 1; gasStations <= k; gasStations++) {
        long double maxSection = -1, maxInd = -1;
        for (int i = 0; i<n- 1; i++) {
            long double diff = nums[i+1] - nums[i];
            long double secLength = diff/(long double)(howMany[i] + 1);

            if (secLength > maxSection){
                maxSection = secLength;
                maxInd = i;
            }
        }
        howMany[maxInd]++;
    }

    long double maxAns = -1;
    for (int i = 0; i< n - 1; i++) {
        long double diff = nums[i+1] - nums[i];
        long double secLength = diff /(long double) (howMany[i] + 1);
        maxAns = max(maxAns, secLength);
    }
    return maxAns;
}

int minimiseMaximumDistancePQ(vector<int>&nums, int k) {
    vector<int>howMany(n-1, 0);
    priority_queue<pair<long double, int>>pq;
    int n = nums.size();
    for (int i = 0; i<n-1; i++) {
        pq.push((long double)(nums[i+1] - nums[i]));
    }
    for (int gasStations = 1; gasStations <= k; gasStations++) {
        auto top = pq.top();
        pq.pop();
        int idx = top.second;

        howMany[idx]++;
        long double diff = nums[idx+1] - nums[idx];
        long double newSection = diff / (long double) (howMany[idx]+1);
        pq.push({newSection, idx});
    }
    return pq.top().first;
}

int MaxZerosRow(vector<vector<int>>&mat) {
    int cnt = -1;
    int index = -1;
    for (int i = 0; i<mat.size(); i++){
        int low = 0;
        int high = mat[i].size();
        while (low <= high) {
            long double mid = low + (high - low)/2;
            if (mat[i][mid] == 1) high = mid -1;
            else low = mid + 1;
        }
        int ones = mat[i].size() - low;
        if (ones > cnt) {
            cnt = ones;
            index = i;
        }
    }
    return cnt;
}




int main() {
    vector<int>nums = {1,13,17,23};
    int k = 5;
    cout << minimiseMaximumDistance(nums, k) << endl;
}
