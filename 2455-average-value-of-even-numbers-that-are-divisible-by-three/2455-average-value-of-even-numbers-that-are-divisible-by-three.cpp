class Solution {
public:
    int averageValue(vector<int>& nums) {
        int sum = 0;
        int count = 0;
        for(int c : nums){
            if(c % 6 == 0){
                sum += c;
                count++;
            }
        }
        if(count == 0) return 0;
        return sum / count;
    }
};