class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
    //   unordered_map<int,int>mp;
    //   int n=nums.size();
    //   for(int i=0;i<n;i++)
    //   {
    //     mp[nums[i]]++;
    //   }
    //   for(auto i : mp){
    //     if(i.second>1){
    //         return true;
    //     }
    //   }
    //   return false;
    int n=nums.size();
    set<int>s;
    for(auto i:nums){
        if(s.count(i)){
            return true;
        }
        s.insert(i);
    }
    return false;
        
    }
};