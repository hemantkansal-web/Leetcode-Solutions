class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<pair<int,int>>arr;

        int n = nums.size();

        for(int i = 0;i < n;i++){
            arr.push_back({nums[i], i});
        }
        sort(arr.begin(),arr.end());

        vector<pair<int, int>>ans; //take the largest k element

        for(int i = n-k;i < n;i++){
            ans.push_back(arr[i]);
        }
        //restore original order

        sort(ans.begin(), ans.end(),[](pair<int,int> a,pair<int, int> b){
            return a.second < b.second;
        });

        //Extract Values

        vector<int> result;
        for(auto p: ans){
            result.push_back(p.first);
        }
        return result;
    }
};