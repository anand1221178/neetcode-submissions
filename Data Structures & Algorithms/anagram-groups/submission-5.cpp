class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>res;

        for(string str : strs)
        {
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            res[sorted].push_back(str);
        }
        vector<vector<string>> result;
        for(auto& [key,value]:res){
            result.push_back(value);
        }

        return result;
    }
};
