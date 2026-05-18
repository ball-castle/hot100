#include <bits/stdc++.h>
using namespace std;
/*
https://leetcode.cn/problems/longest-consecutive-sequence/?envType=study-plan-v2&envId=top-100-liked
set 红黑树
unordered_set 哈希表
去重、查找是否存在，优先考虑 unordered_set 但是会是乱序的
最小值、最大值、排序遍历、区间查询，就用 set
对于每个数看相邻是否存在 hash
*/

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int ans = 0;
        for(int x : st) {
            if(!st.count(x - 1)) {
                int c = x;
                int len = 1;
                while(st.count(c + 1)) c++, len++;
                ans = max(ans, len);
            } 
        }
        return ans;

    }
};