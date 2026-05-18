#include <bits/stdc++.h>
using namespace std;
/*
都找到有序的作为父类
一个父类下面多个子类
哈希就考虑用map
https://leetcode.cn/problems/group-anagrams/description/?envType=study-plan-v2&envId=top-100-liked
*/
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        
        for(string s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            mp[key].push_back(s);
        }

        vector<vector<string>> ans;
        for(auto pair : mp) ans.push_back(pair.second);
        return ans;
    }
};