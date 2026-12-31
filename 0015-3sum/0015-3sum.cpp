
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        int n = nums.size();

        for(int i = 0; i < n - 2; i++) {

            if(i > 0 && nums[i] == nums[i-1]) {
                continue;
            }

            int j = i + 1;
            int k = n - 1;

            while(j < k) {
                int sum = nums[i] + nums[j] + nums[k];

                if(sum == 0) {
                    ans.push_back({nums[i], nums[j], nums[k]});

                    j++;
                    k--;

                    while(j < k && nums[j] == nums[j-1]) {
                        j++;
                    }

                    while(j < k && nums[k] == nums[k+1]) {
                        k--;
                    }
                }
                else if(sum < 0) {
                    j++;
                }
                else {
                    k--;
                }
            }
        }

        return ans;
    }
};
    // vector<vector<int>> threeSum(vector<int>& nums) {
    //     vector<vector<int>>ans;
    //     vector<int>temp;
    //     set<vector<int>>s;
    //     for(int i=0;i<nums.size();i++){
    //         for(int j=i+1;j<nums.size();j++){
    //             for(int k=j+1;k<nums.size();k++){
    //                 if(nums[i]+nums[j]+nums[k]==0){
    //                     temp={nums[i],nums[j],nums[k]};
    //                     sort(temp.begin(),temp.end());
    //                     s.insert(temp);

    //                 }
    //             }
    //         }
    //     }
    //     for(auto i : s){
    //         ans.push_back(i);
    //     }

    //     return ans;  
