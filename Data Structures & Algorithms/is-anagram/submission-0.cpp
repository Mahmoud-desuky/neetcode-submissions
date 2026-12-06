class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>frq(26);
        for(auto c:s)frq[c-'a']++;

        for(auto c:t)frq[c-'a']--;


        for(auto it:frq)
        {
            if(it)return false;
        }
        return true;
    }
};
