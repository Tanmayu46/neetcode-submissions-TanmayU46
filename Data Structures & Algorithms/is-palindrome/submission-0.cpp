class Solution {
private:
bool isAlphanumeric(int i, string s)
{
    return ((s[i] >= 48 && s[i] <= 57) || (s[i] >= 65 && s[i] <= 90) || (s[i] >= 97 && s[i] <= 122));
}

public:
    bool isPalindrome(string s) {
        int i = 0; int j = s.size() - 1;
        
        while(i < j)
        {
            if(isAlphanumeric(i,s) && isAlphanumeric(j,s))
            {
                if(tolower(s[i]) != tolower(s[j]))
                {
                    return false;
                }

                i++;
                j--;
            }else if(!isAlphanumeric(i,s) && isAlphanumeric(j,s)){
                i++;
            }
            else if(isAlphanumeric(i,s) && !isAlphanumeric(j,s)){
                j--;
            }else{
                i++;
                j--;
            }
        }

        return true;
    }
    
};
