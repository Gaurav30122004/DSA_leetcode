class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        backtrack(candidates, target, 0, cur, res);
        return res;
    }

private:
    void backtrack(vector<int>& c, int remain, int start,
                   vector<int>& cur, vector<vector<int>>& res) {
        if (remain == 0) {
            res.push_back(cur);
            return;
        }
        for (int i = start; i < c.size(); i++) {
            if (c[i] > remain) break;                    // sorted, so no further candidate can fit
            if (i > start && c[i] == c[i - 1]) continue; // skip duplicates at the same depth
            cur.push_back(c[i]);
            backtrack(c, remain - c[i], i + 1, cur, res); // i + 1: each element used at most once
            cur.pop_back();
        }
    }
};