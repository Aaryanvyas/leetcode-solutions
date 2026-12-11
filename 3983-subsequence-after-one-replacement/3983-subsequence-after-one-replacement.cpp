
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> left(n, m);
        vector<int> right(n, -1);

        // Find earliest matching positions
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) break;

            left[i] = j;
            j++;
        }

        // Find latest matching positions
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // Try replacing each character
        for (int i = 0; i < n; i++) {
            int prev = (i == 0) ? -1 : left[i - 1];
            int next = (i == n - 1) ? m : right[i + 1];

            if (prev + 1 < next) {
                return true;
            }
        }

        return false;
    }
};
