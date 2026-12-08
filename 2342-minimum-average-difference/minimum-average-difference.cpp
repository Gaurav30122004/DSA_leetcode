class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        long long absDiff = LLONG_MAX;

        vector<long long> prefix(n);
        vector<long long > suffix(n);

        prefix[0] = nums[0];
        for(int i=1; i<n; i++)
        {
             prefix[i] = nums[i] + prefix[i-1];
        }

        suffix[n-1] = 0;
        for(int i= n-2; i>=0; i--)
        {
            suffix[i] = suffix[i+1] + nums[i+1];

        }

        for(int i=0; i<n; i++)
        {
            long long left = prefix[i] / (i+1);                      
            long long right = (i == n-1) ? 0 : suffix[i] / (n-i-1);   
            long long diff = left - right;
            if(abs(diff) < absDiff)
            {
                absDiff = abs(diff);
                idx = i;
            }
        }
        return idx;

    }
};