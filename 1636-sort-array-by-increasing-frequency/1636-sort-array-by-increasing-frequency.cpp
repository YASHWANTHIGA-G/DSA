class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        vector<pair<int,int>> v(mp.begin(), mp.end());
         sort(v.begin(), v.end(), [](auto a, auto b) {
            if(a.second == b.second)
                return a.first > b.first;

            return a.second < b.second;
        });
        int idx = 0;

        for(auto x : v) {
            for(int j = 0; j < x.second; j++) {
                nums[idx++] = x.first;
            }
        }return nums;
    }
};