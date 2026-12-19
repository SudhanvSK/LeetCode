class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        for(string i:words)
        {
            temp+=i;
            if(temp==s) return true;
        }
        return false;
    }
};