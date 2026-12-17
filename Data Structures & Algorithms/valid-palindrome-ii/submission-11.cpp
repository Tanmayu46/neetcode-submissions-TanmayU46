class Solution {
public:
    bool validPalindrome(string s) {
        int l = 0, r = s.length() - 1;
        bool isPalindrome = true;

        int length = s.size();
        int unmatched = 0;

        for(int i = 0; i < s.size(); i++)
        {
            if(!alphaNum(s[i]))
            {
                length--;
            }
        }

        if(length <= 2)
        {
            return true;
        }

        while (l < r) {
            while (l < r && !alphaNum(s[l])) {
                l++;
            }
            while (r > l && !alphaNum(s[r])) {
                r--;
            }
            if (tolower(s[l]) != tolower(s[r])) {
                unmatched++;

                if(s[l+1] == s[r] && s[l] != s[r-1] && r-l > 1 && unmatched == 1)
                {
                    l++;
                    continue;
                }else if(s[l+1] != s[r] && s[l] == s[r-1] && r-l > 1 && unmatched == 1)
                {
                    r--;
                    continue;
                }else if(s[l+1] == s[r] && s[l] == s[r-1] && r-l > 1 && unmatched == 1)
                {
                    if(s[(l+1)+1] == s[r-1])
                    {
                        l++;
                        continue;
                    }else if(s[l+1] == s[(r-1)-1])
                    {
                        r--;
                        continue;
                    }
                }else if( r-l == 1 && unmatched == 1 && length % 2 == 0)
                {
                    return true;
                }else
                {
                    return false;
                }
            }else{
                l++; r--;
            }
        }

        return isPalindrome;
    }

    bool alphaNum(char c) {
        return (c >= 'A' && c <= 'Z' ||
                c >= 'a' && c <= 'z' ||
                c >= '0' && c <= '9');
    }
    
};