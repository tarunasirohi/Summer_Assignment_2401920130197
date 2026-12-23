class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        long long currentSum = 0;
        vector<int> lastPos(26, -1);
        
        for (int i = 0; i < s.length(); ++i) {
            int charIdx = s[i] - 'a';
            // Adding s[i] contributes +1 appeal to all substrings ending at i
            // that start after its previous occurrence.
            currentSum += (i - lastPos[charIdx]);
            totalAppeal += currentSum;
            lastPos[charIdx] = i;
        }
        
        return totalAppeal;
    }
};