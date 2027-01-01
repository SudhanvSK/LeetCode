class Solution {
public:
    int minimumMoves(string s) {
        int n = s.size();
        int ans = 0, i = 0;
        while(i<n)
        {
            if(s[i]=='X') {ans++; i+=3;}
            else i++;
        }
        return ans;
    }
};