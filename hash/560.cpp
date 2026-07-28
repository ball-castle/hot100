#include <bits/stdc++.h>
using namespace std;

// 某一段和为k 那么用前缀缀和维护去查找左端点数量就行
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<long long, int> cnt;
        cnt[0] = 1;

        int sum = 0;
        int ans = 0;

        for(int x : nums) {
            sum += x;
            if(cnt.count(sum - k)) {
                ans += cnt[sum - k];
            }
            cnt[sum]++;
        }
        return ans;
    }
};