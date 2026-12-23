class Solution {
public:
    string toHex(int num) {
     if(num==0) return "0";
     string s="";
     string hex="0123456789abcdef";
     while(num!=0){
       int rem=num&15;
       s+=hex[rem];
       num=(unsigned int)num>>4;

     }reverse(s.begin(),s.end());
     return s;
    }
};