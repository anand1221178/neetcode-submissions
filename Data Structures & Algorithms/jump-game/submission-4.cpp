class Solution {
public:
    bool canJump(vector<int>& nums) {
        
        int reach = 0;
        for(size_t i =0 ;(int)i < nums.size(); i++)
        {
            if(reach < i) return false;
            reach = max(reach, nums[i]+(int)i);
        }

        return true;
    }
};
