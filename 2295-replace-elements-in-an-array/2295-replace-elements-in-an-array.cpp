class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;

        for(int i = 0;i < nums.size();i++){
            mp[nums[i]] = i;
        }

        for(int i = 0;i < operations.size();i++){
            int oldvalue = operations[i][0];
            int newvalue = operations[i][1];

            int idx = mp[oldvalue]; //find the index no. of oldvalue and store in idx
            nums[idx] = newvalue; //that index get new value

            mp.erase(oldvalue); //oldvalue will erase from the map
            mp[newvalue] = idx; //newvalue gets index in the map
        }
        return nums;
    }
};