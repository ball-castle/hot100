#include <bits/stdc++.h>
using namespace std;


/*
核心在于异位词的次数不变
*/


class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        int n = s.size();
        int m = p.size();

        if(n < m) return ans;
        vector<int> cntp(26, 0);
        vector<int> cnts(26, 0);

        for(char c : p) {
            cntp[c - 'a']++;
        }

        for(int r = 0; r < n; r++) {
            cnts[s[r] - 'a']++;

            if(r >= m) {
                cnts[s[r - m] - 'a']--;
            }

            if(r >= m - 1 && cnts == cntp) {
                int l = r - m + 1;
                ans.push_back(l);
            }
        }
        return ans;
    }
};