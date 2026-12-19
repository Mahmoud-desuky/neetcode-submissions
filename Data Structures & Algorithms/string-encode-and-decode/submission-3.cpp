class Solution {
public:

    string encode(vector<string>& strs) {
          string str="";
        for(auto it:strs)
        {
            str+=it;
            str+="1+1";
        }
        return str;
    }

    vector<string> decode(string s) {
        vector<string>strs;
        string m="";
        for(int i=0;i<s.size();i++)
        {
            if(i+2<s.size()&&s[i]=='1'&&s[i+1]=='+'&&s[i+2]=='1')
            {
                strs.push_back(m);
                m="";
                i+=2;
                continue;
            }
            m+=s[i];
        }
        return strs;
    }
};