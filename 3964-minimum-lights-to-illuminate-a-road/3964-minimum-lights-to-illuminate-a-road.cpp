class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(), ans = 0, gap = 0;
        vector<int> diff(n+1, 0), conv(n, 0);

        for(int i = 0; i < n;i++){
            if(lights[i] > 0){
                diff[max(0,i-lights[i])]++;
                diff[min(n-1,i+lights[i]) + 1]--;
            }
        }

        int curr = 0;
        for(int i = 0; i < n;i++){
            curr += diff[i];
            gap = curr ? (ans += (gap + 2) / 3, 0) : gap + 1;
        }
        return ans + (gap+2) / 3;
    }
};