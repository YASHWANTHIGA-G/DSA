class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int arr[101]={0};
        for(int i=0;i<logs.size();i++){
            arr[logs[i][0]-1950]++;
            arr[logs[i][1]-1950]--;
        }int count=0;
        int maxi=0;
        int ans=1950;
        for(int i=0;i<101;i++){
            count+=arr[i];
            if(count>maxi){
                maxi=count;
                ans=1950+i;
            }
        }return ans;
    }
};