class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        map<int,pair<int,int>> freq;
        map<int,vector<int>> starts;
        for (int i = 0; i < pairs.size(); i++) {
            freq[pairs[i][0]].first++;
            freq[pairs[i][1]].second++;
            starts[pairs[i][0]].push_back(i);
        }
        int start = pairs[0][0];
        for (auto& elem : freq)
            if (elem.second.first > elem.second.second) start = elem.first;

        vector<vector<int>> res;
        vector<pair<int,int>> st = {{start, -1}};
        while (!st.empty()) {
            auto [u, e] = st.back();
            if (!starts[u].empty()) {
                int i = starts[u].back();
                starts[u].pop_back();
                st.push_back({pairs[i][1], i});
            } else {
                if (e != -1) res.push_back(pairs[e]);
                st.pop_back();
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};