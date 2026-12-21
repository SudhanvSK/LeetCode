class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> count(101, 0);
        vector<int> ans;
        for (int num : nums) {
            if (++count[num] == 2) {
                ans.push_back(num);
            }
        }
        return ans;
    }
};