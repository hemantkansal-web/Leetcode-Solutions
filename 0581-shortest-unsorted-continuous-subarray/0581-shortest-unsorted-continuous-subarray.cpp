class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        bool flag = true;
        st.push(nums[0]);
        int ans = 1;
        for (int i = 1; i < n; i++) {
            if (flag) {
                if (nums[i] >= st.top()) {
                    st.push({nums[i]});
                    ans++;
                } else {
                    flag = false;
                }
            }
            if (!flag) {
                while (!st.empty() && nums[i] < st.top()) {
                    st.pop();
                    ans--;
                }
            }
        }
        int ans2 = 0;
        stack<int> st2;
        if (ans != n) {
            st2.push(nums[n - 1]);
            ans2++;
        }
        flag = true;
        for (int i = n - 2; i >= ans; i--) {
            if (flag) {
                if (nums[i] <= st2.top()) {
                    st2.push(nums[i]);
                    ans2++;
                } else {
                    flag = false;
                }
            }
            if (!flag) {
                while (!st2.empty() && nums[i] > st2.top()) {
                    st2.pop();
                    ans2--;
                }
            }
        }
        return n - ans - ans2;
    }
};