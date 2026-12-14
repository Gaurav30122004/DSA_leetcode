class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int  n = nums.size();

        vector<bool> arr(n+1, true);
        vector<int> ans;

        for(int m : nums)
        {
            arr[m] = false;
        }
        for(int i=1; i< n+1; i++)
        {
            if (arr[i] == true)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};