#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        vector<int> a(n);   
        int ct = 0;
        for(int i = 0; i < n; i++) if(nums[i]) a[ct] = nums[i], ct++;
        nums = a;
    }
};