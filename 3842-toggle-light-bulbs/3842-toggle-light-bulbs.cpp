class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

       vector<bool> status(101, false); //initially all to false
       for(int x : bulbs){
        status[x] = !status[x]; //reverse the boolean value
       }

       vector<int> ans;
       for(int i = 1;i <= 100;i++){
        if(status[i]){
            ans.push_back(i);
        }
       }
       return ans;
    }
};