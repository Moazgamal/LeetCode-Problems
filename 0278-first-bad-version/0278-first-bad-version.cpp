// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long ans = (long long)n+1;
        for(long long i = n; i>=1; i--)
        {
            if(isBadVersion(i))
                ans = min(ans, i);
            else
            {
                if(ans != (long long)n+1)
                    return ans; 
            }
        }
        return (int)ans;
        
    }
};