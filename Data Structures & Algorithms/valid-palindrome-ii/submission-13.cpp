class Solution {
public:
    string slice(const string& s, int i, int r) {
        return s.substr(i, r - i + 1);
    }

    bool validPalindrome(string s) {
        if (isPalindrome(s)) {
            return true;
        } else {
            int l = 0;
            int r = s.size() - 1;

            while (l < r) {
                while (!isalnum(s[l])) {
                    l++;
                }
                while (!isalnum(s[r])) {
                    r--;
                }

                if (tolower(s[l]) != tolower(s[r])) {
                    if(!(isPalindrome(slice(s, l+1, r)) || isPalindrome(slice(s, l, r-1)))){
                        return false;
                    }

                    return true;
                }

                l++;
                r--;
            }
        }

        return true;
    }

    bool isPalindrome(string s) {

        if(s.size() <= 1)
        {
            return true;
        }

        int l = 0;
        int r = s.size() - 1;

        while (l < r) {
            while (l < r && !isalnum(s[l])) {
                l++;
            }
            while (r > l && !isalnum(s[r])) {
                r--;
            }

            if (tolower(s[l]) != tolower(s[r])) {
                return false;
            }

            l++;
            r--;
        }

        return true;
    }
};