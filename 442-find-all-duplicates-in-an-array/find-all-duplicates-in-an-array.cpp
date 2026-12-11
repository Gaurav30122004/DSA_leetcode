class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans;
        
        for (int i = 0; i < nums.size(); ++i) {
            int index = abs(nums[i]) - 1;
            
            // If the value at this index is already negative, we have seen this number before
            if (nums[index] < 0) {
                ans.push_back(abs(nums[i]));
            } else {
                // Mark as visited by making it negative
                nums[index] = -nums[index];
            }
        }
        
        return ans;
    }
};