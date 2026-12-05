class Solution {
private: 
    int dist(int x1, int y1, int x2 =0, int y2=0)
    {
        return ((x1-x2)*(x1-x2)) + ((y1-y2)*(y1-y2));
    }
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<> >minHeap;

        for(int i = 0; i< points.size(); i++)
        {
            int x1 = points[i][0];
            int y1 = points[i][1];

            int distance = dist(x1,y1);
            
            minHeap.push({distance, {x1,y1}});
        }

        vector<vector<int>>res;
        for (int i = 0; i < k; i++) {
            auto [x, y] = minHeap.top().second;
            res.push_back({x, y});
            minHeap.pop();
        }

        return res;
    }
};
