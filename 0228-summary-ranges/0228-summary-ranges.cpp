class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {

        vector<string> ans;

        if (nums.empty()) return ans;

        int n = nums[0];
        int m = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            if (m + 1 == nums[i]) {
                m = nums[i];
            }
            else {
                if (n == m) {
                    ans.push_back(to_string(m));
                }
                else {
                    ans.push_back(to_string(n) + "->" + to_string(m));
                }

                n = m = nums[i];
            }
        }

        if (n == m) {
            ans.push_back(to_string(m));
        }
        else {
            ans.push_back(to_string(n) + "->" + to_string(m));
        }

        return ans;
    }
};