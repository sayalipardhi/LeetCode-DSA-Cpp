class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int tar) {
        int n=nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            for(int j=i+1;j<n;){
                int p=j+1,k=n-1;
                while(p<k){
                    long long sum=(long long)nums[i]+(long long)nums[j]+(long long)nums[p]+(long long)nums[k];
                    if(sum<tar){
                        p++;
                    }else if(sum>tar){
                        k--;
                    }else{
                        ans.push_back({nums[i],nums[j],nums[p],nums[k]});
                        p++;
                        k--;
                        while(p<k && nums[p]==nums[p-1]) p++;
                    }
                }
                j++;
                while(j<n && nums[j]==nums[j-1]){
                    j++;
                }
            }
        }
        return ans;
    }
};