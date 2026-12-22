class Solution {
public:
    int minDeletion(string s, int k) {
        
        unordered_map<char,int> mp;

        for (char ch : s)
        {
            mp[ch]++;
        }

        if(mp.size() <= k) return 0;
        vector<int> num;

        for(auto it : mp)
        {
            num.push_back(it.second);

        }

        sort(num.begin(),num.end());

        int ans=0;

        for(int i=0; i< mp.size()-k; i++)
        {
            ans += num[i];
        }
        return ans;
        
    }
};