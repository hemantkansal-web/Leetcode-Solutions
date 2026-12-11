class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mp;

        // Step 1: Count frequency of each character
        for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
        }

        // Step 2: Store frequencies in a vector
        vector<int> freq;

        for(auto it : mp){
            freq.push_back(it.second);
        }

        // Step 3: Sort frequencies in ascending order
        sort(freq.begin(), freq.end());

        // Step 4: Calculate distinct characters to remove
        int remove = freq.size() - k;

        // Step 5: Remove characters with minimum frequencies
        int ans = 0;

        for(int i = 0; i < remove; i++){
            ans += freq[i];
        }

        return ans;
    }
};