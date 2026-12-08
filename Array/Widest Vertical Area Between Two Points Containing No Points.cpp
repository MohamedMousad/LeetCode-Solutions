class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        vector<int> p(points.size());
        for (int i = 0 ; i < points.size() ; i++){
            p[i] = points[i][0];
        }
        sort(p.begin() , p.end());
        int sum = 0;
        for (int i = 0 ; i < p.size() - 1 ; i++) sum = max(sum , p[i+1] - p[i]);
        return sum;
    }
};