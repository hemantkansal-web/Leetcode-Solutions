class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
       int totalSum = 0;

       for(int x : nums){
        totalSum += x; 
       } 
       sort(nums.begin(),nums.end(),greater<int>()); //Sort the array in descending order

       vector<int> ans;
       int selectedSum = 0;

       for(int x: nums){
        selectedSum += x;
        ans.push_back(x);

        if(selectedSum > totalSum - selectedSum){
            break;
        }
       }
       return ans;
    }
};