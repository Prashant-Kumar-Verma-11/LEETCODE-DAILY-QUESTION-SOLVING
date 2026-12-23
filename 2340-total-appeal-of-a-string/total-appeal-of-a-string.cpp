class Solution {
public:
    long long appealSum(string s) {
        long long total = 0;
        long long curr = 0;
        vector<int> lastPos(26, -1);

        for (int i = 0; i < s.length(); ++i) {
            int c = s[i] - 'a';

            curr += (i - lastPos[c]);
            lastPos[c] = i;
            total += curr;
        }

        return total;
    }
};