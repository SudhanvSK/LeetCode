class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>m;
        vector<int> v(n,0);
        for(string i:arr) m[i]++;
        for(int i=0;i<n;i++) v[i]=m[arr[i]];
        int c = 0;
        for(int i=0;i<n;i++)
        {
            if(v[i]==1) c++;
            if(c==k) return arr[i];
        }
        return "";
    }
};