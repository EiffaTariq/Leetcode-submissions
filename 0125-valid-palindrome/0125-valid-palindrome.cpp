using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length() - 1;
        while(i < j)
        {
            while (i < j && !isalnum(static_cast<unsigned char>(s[i]))) {
                i++;
            }
            while(i<j && !isalnum(static_cast<unsigned char>(s[j])))
            {
                j--;
            }
            if(static_cast<char>(tolower(static_cast<unsigned char>(s[i]))) != static_cast<char>(tolower(static_cast<unsigned char>(s[j]))))
            {
                
                return false;
            }
            i++;
            j--;
        }
        return true;     
    }
};