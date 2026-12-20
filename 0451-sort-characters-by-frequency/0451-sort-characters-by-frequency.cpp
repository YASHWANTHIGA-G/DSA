class Solution {
public:
    string frequencySort(string s) {
        string ans;
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }vector<char> v;
        for(auto x:mp){
            v.push_back(x.first);
        }sort(v.begin(),v.end(),[&](char a,char b){
            return mp[a]>mp[b];
        });for(auto x:v){
            for(int i=0;i<mp[x];i++){
                ans+=x;
            }
        }return ans;
    }
};