class Solution {
public:
    bool isPalindrome(string s) {
        string cleanS;
        for (char c : s) {
            if (isalnum(c))
                cleanS += tolower(c);
        }
        int L = 0, R = cleanS.size() - 1;
        while (L < R) {
            if (cleanS[L] != cleanS[R])
                return false;
            L++;
            R--;
        }
        return true;
    }
};