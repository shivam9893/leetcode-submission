
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> left(n + 1);
        vector<int> right(n + 1);

        int j = 0;

        left[0] = 0;

        for (int i = 0; i < n; i++) {

            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j < m) {
                left[i + 1] = j + 1;
                j++;
            }
            else {
                left[i + 1] = m + 1;
            }
        }

        j = m - 1;
        right[n] = m;

        for (int i = n - 1; i >= 0; i--) {

            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j >= 0) {
                right[i] = j;
                j--;
            }
            else {
                right[i] = -1;
            }
        }

        if (left[n] <= m) return true;

        for (int i = 0; i < n; i++) {

            if (left[i] < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
