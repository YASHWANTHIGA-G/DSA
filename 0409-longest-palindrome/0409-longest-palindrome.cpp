class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }int count=0;
        bool odd=false;
        for(auto x:mp){
            if(x.second%2==0){
                count+=x.second;
            }else{
                count+=x.second-1;
                odd=true;
            }
        }if(odd==true){
            count++;
        }return count;
    }
};