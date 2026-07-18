#include <bits/stdc++.h>
using namespace std;

/*
记住一个点 set是按值删除
set是一个单值集合
分清楚我们的循环是哪个
区间的开始和结束我们是怎么表示

*/


class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_set<char> st;

        int l = 0;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            while(st.count(s[i])) {
                st.erase(s[l]);
                l++;
            }
            st.insert(s[i]);
            ans = max(ans, i - l + 1);
        }
        return ans;
    }
};