class Solution {
public:
    int minDeletion(string s, int k) {
       map<char,int> mp;
       for(char i:s) mp[i]++;
       if(mp.size()<=k) return 0;
       int n = mp.size()-k, ans = 0;
       vector <int> v;
       for(auto i:mp) v.push_back(i.second);
       sort(v.begin(),v.end());
       for(int i:v) {n--; ans+=i; if(n==0) break;}
       return ans;
    }
};