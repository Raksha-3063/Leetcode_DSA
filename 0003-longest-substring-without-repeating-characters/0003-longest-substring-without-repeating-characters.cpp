class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       unordered_set<char> un_set;
       int n = s.size();
       int l=0;
       int max_len = 0;

       for(int r=0;r<n;r++){
         while(un_set.count(s[r])){
            un_set.erase(s[l]);
            l++;
         }
         un_set.insert(s[r]);
         max_len = max(max_len,r-l+1);
       }
       return max_len;
    }
};