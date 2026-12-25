class Solution {
public:
    vector<int> diStringMatch(string s) {
        vector<int> v;
        int i=0;
        int j=s.size();
        for(int k=0;k<s.size();k++){
            if(s[k]=='I'){
                 v.push_back(i);
                 i++;
            }else if(s[k]=='D'){
                v.push_back(j);
                j--;
            }
        }v.push_back(i);
        return v;
    }
};