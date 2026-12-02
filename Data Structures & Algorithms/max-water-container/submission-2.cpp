class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l =0;
        int r = heights.size()-1;
        int max_water = 0;

        while(l < r)
        {
            int curr_water = (r-l) * min(heights[r],heights[l]);
            max_water = max(curr_water, max_water);
            if(heights[l] <= heights[r])
            {
                l++;
            }
            else if(heights[l] > heights[r])
            {
                r--;
            }
        }

        return max_water;
    }
};
