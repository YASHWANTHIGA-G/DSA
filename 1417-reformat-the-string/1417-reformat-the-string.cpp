class Solution {
public:
    string reformat(string s) {
        string letters="";
        string digits="";
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i])){
                letters+=s[i];
            }else{
                digits+=s[i];
            }
        }if(abs((int)letters.size() - (int)digits.size()) > 1){
            return "";
        }string ans="";
        int i=0;
        int j=0;
        bool flag=letters.size()>=digits.size();
        while(i < letters.size() || j < digits.size()){
             if(flag && i < letters.size()) {
                ans += letters[i++];
            } else if(!flag && j < digits.size()) {
                ans += digits[j++];
            }
            flag = !flag;
        }
          return ans;
        
    }
};