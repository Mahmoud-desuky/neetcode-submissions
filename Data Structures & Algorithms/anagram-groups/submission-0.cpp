class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,vector<int>>mp;

        for(int i=0;i<strs.size();i++)
        {
            string s=strs[i];
            sort(s.begin(),s.end());
            mp[s].push_back(i);
        }

        vector<vector<string>>ans;

        for(auto [f,s]:mp)
        {
            vector<string>v;
            for(auto it:s)
            {
                v.push_back(strs[it]);
            }
            ans.push_back(v);
        }
        return ans;
    }
};
