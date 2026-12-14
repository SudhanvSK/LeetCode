class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector <int> pref;
        pref.push_back(nums[0]);
        int n=nums.size();
        for(int i=1;i<n;i++) pref.push_back(pref.back()+nums[i]);
        vector <int> ans;
        for(int i=0;i<n;i++)
        {
            if(i==0) ans.push_back(abs(pref[n-1]-nums[i]));
            else if(i==n-1) ans.push_back(abs(pref[i-1]));
            else ans.push_back(abs(pref[i-1]-(pref[n-1]-pref[i])));
        }
        return ans;
    }
};