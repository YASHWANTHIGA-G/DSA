class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int maxi = 0;
        int left = 0;

        for(int i = 0; i < s.size(); i++) {
            while(st.find(s[i]) != st.end()) {
                st.erase(s[left]);
                left++;
            }

            st.insert(s[i]);
            maxi = max(maxi, (int)st.size());
        }

        return maxi;
    }
};