class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        // Step 1: Count frequency
        unordered_map<int, int> freq;
        for(int x : nums) {
            freq[x]++;
        }
        // Step 2: Store frequency and number in a vector
        vector<pair<int, int>> arr;

        for(auto it : freq) {
            arr.push_back({it.second, it.first});
        }

        // Step 3: Sort in descending order of frequency
        sort(arr.rbegin(), arr.rend());

        // Step 4: Store top K frequent elements
        vector<int> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(arr[i].second);
        }

        return ans;
    }
};