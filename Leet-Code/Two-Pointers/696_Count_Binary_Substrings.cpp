class Solution {
public:
    int countBinarySubstrings(string s) 
    {
        int l = 0, r = 0;
        int size = s.size(), ans = 0;
        while (r < size)
        {
            while (r < size && s[l] == s[r]) r++;
            int first = r - l;
            l = r;
            if (r == size) break;
            while (r < size && s[l] == s[r]) r++;
            int second = r - l;
            ans += min(first, second);
        }
        return ans;
    }
};