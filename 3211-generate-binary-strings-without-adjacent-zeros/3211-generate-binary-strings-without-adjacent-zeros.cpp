class Solution {
public:
    vector<string> ans;
    void helper(int n, string curr){
        if(curr.length() == n) {
            ans.push_back(curr);
            return;
        }
        curr.push_back('1');
        helper(n, curr);
        curr.pop_back();
        if(curr.empty() || curr.back() != '0'){
            curr.push_back('0');
            helper(n, curr);
            curr.pop_back();
        }
    }
    vector<string> validStrings(int n) {
        helper(n, "");
        return ans;
    }
};