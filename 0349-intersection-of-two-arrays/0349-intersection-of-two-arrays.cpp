class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>result;
        unordered_set<int>s;
        for( int i : nums1){
            for(int j: nums2){
                if(i==j){
                    // result.push_back(i);
                    s.insert(i);
                }
            }     
        }
        for(int i : s){
            result.push_back(i);

        }
        // return s;
        return result;     
    }
};