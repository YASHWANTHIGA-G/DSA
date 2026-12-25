class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> s;
        for(auto email:emails){
            string temp="";
            bool skip=false;
            for(int i=0;i<email.size();i++){
                if(email[i]=='@'){
                    skip=false;
                    temp+=email[i];
                }else if(email[i]=='+'&& email.find('@') > i){
                    skip=true;
                }else if(email[i]=='.'&& !skip && email.find('@') > i){
                    continue;
                }
                else if(!skip){
                    temp+=email[i];
                }
            }s.insert(temp);
        }return s.size();
    }
};