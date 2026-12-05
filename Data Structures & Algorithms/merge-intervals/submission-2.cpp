class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>>res;

        for(auto& in:intervals)
        {
            if(res.empty() || in[0] > res.back()[1])
            {
                res.push_back(in);
            }
            else
            {
                res.back()[1] = max(in[1], res.back()[1]);
            }
        }

        return res;
    }
};
