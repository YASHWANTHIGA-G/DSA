class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int sumA=0;
        int sumB=0;
        for(int x:aliceSizes)sumA+=x;
        for(int x:bobSizes)sumB+=x;
        int diff=(sumB-sumA)/2;
        unordered_set<int> st(bobSizes.begin(),bobSizes.end());
        for(int a:aliceSizes){
            int b=a+diff;
            if(st.find(b)!=st.end()){
                return {a,b};
            }
        }return {};
    }
};