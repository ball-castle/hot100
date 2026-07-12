#include <bits/stdc++.h>
using namespace std;

/*
https://leetcode.cn/problems/trapping-rain-water/?envType=study-plan-v2&envId=top-100-liked
对于一个点来说找的是两边最小值 所以用dp肯定可以
那如果左右双指针，对于小的 只有两种情况 要么更新最大值 要么产生贡献


*/

class Solution {
public:
    int trap(vector<int>& a) {
        int n = a.size();
        if(n == 0) return 0;

        int l = 0, r = n - 1;
        int lm = 0, rm = 0;
        int ans = 0;

        while(l < r) {
            if(a[l] < a[r]) {
                if(a[l] >= lm) lm = a[l];
                else ans += lm - a[l];
                l++;
            }
            else {
                if(a[r] >= rm) {
                    rm = a[r];
                }
                else ans += rm - a[r];
                r--;
            } 
        }
        return ans;
    }
};