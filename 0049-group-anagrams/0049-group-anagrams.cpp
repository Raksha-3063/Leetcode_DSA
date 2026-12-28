class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
     unordered_map<string,vector<string>> mp;

     for(int i=0;i<strs.size();i++){
        string sort_str = strs[i];
        
        sort(sort_str.begin(),sort_str.end());
        mp[sort_str].push_back(strs[i]);
     }
    
    vector<vector<string>> ans;

     for(auto it : mp){
        ans.push_back(it.second);
     }
     return ans;
    }
};