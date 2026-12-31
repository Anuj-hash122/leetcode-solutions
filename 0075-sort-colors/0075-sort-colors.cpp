class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();

        int i=0;
        int j=0;
        int k=n-1;

        while(j<=k){
            if(nums[j]==0){
                swap(nums[i],nums[j]);
                i++;
                j++;
            }
            else if(nums[j]==1){
                j++;
            }
            else{
                swap(nums[j],nums[k]);
                k--;
            }
        }
    }
};




















    // unordered_map<int,int>mp;
    // vector<int>ans;
    // for(auto i : nums){
    //     mp[i]++;
    // }
    // for(auto i : mp){
    //     if(i.first==0){
    //         for(int j=0;j<i.second;j++){
    //         ans.push_back(i.first);
    //         }
    //     }
    // }
    // for(auto i : mp){
    //     if(i.first==1){
    //         for(int j=0;j<i.second;j++){
    //         ans.push_back(i.first);
    //         }
    //     }
    // }
    // for(auto i : mp){
    //     if(i.first==2){
    //         for(int j=0;j<i.second;j++){
    //         ans.push_back(i.first);
    //         }
    //     }
    // }
    // nums=ans;

