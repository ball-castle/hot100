#include <bits/stdc++.h>
using namespace std;

/*
https://leetcode.cn/problems/two-sum/description/?envType=study-plan-v2&envId=top-100-liked
map 底层是红黑树 logn 会自动排序
用来计数、判断是否出现过、快速查找 unordered_map会更快




*/
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++) {
            if(mp.count(target - nums[i])) return {mp[target-nums[i]], i};
            mp[nums[i]] = i;
        }
        return {};     
    }
};