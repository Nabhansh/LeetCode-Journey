
class Solution {
public:
    bool valid(string s) {
        int hyphen = 0, punct = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            char c = s[i];

            if (isdigit(c))
                return false;

            if (c == '-') {
                hyphen++;

                if (hyphen > 1 || i == 0 || i == n - 1)
                    return false;

                if (!islower(s[i - 1]) || !islower(s[i + 1]))
                    return false;
            }
            else if (c == '!' || c == ',' || c == '.') {
                punct++;

                if (punct > 1 || i != n - 1)
                    return false;
            }
            else if (!islower(c)) {
                return false;
            }
        }

        return true;
    }

    int countValidWords(string sentence) {
        stringstream ss(sentence);
        string word;

        int ans = 0;

        while (ss >> word) {
            if (valid(word))
                ans++;
        }

        return ans;
    }
};
