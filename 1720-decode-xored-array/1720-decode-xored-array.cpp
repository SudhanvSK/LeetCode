class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        vector <int> v;
        v.push_back(first);
        for(int i=1;i<=encoded.size();i++) v.push_back(encoded[i-1]^v[i-1]);
        return v;
    }
};