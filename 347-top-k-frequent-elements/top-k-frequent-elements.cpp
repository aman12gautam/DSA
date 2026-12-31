class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (auto x : nums) {
            mp[x]++;
        }
        vector<int> v;
        for (auto x : mp) {
            v.push_back(x.first);
        }
        sort(v.begin(), v.end(), [&](int a, int b) { return mp[a] > mp[b]; });
        for (int i = 0; i < k; i++) {
            ans.push_back(v[i]);
        }

        return ans;
    }
};