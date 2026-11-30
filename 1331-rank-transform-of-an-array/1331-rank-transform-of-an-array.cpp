class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {

        priority_queue<int, vector<int>, greater<int>> pq;

        for(int x : arr) {
            pq.push(x);
        }

        unordered_map<int, int> mp;

        int rank = 1;

        while(!pq.empty()) {

            int x = pq.top();
            pq.pop();

            if(mp.find(x) == mp.end()) {
                mp[x] = rank++;
            }
        }

        vector<int> ans;

        for(int x : arr) {
            ans.push_back(mp[x]);
        }

        return ans;
    }
};