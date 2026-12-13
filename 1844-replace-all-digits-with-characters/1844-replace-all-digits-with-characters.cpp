class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string pi = "";
        pi += s[0];
        int p = 0;
        for (int i = 1; i < n; i++) {
            char op = s[i - 1];
            if (isdigit(s[i])) {
                p = op + s[i] - '0';
                pi += char(p);
            }else{
                pi+=s[i];
            }
        }
        return pi;
    }
};