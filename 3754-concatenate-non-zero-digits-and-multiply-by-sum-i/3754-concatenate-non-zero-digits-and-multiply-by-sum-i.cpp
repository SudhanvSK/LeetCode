class Solution {
public:
    long long sumAndMultiply(int n) {
        long long count = 0, temp = n, inc = 1, x = 0;
        while(temp>0)
        {
            int now = temp%10;
            if(now!=0) { x+=now*inc; count+=now; inc*=10; }
            temp/=10;
        }
        return x*count;
    }
};