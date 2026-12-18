class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for (auto c:s) {
            if (isalnum(c)) str+=tolower(c);
        }
        cout<<str;
        int i=0,j=str.length()-1;
        while(i<=j) {
            if (str[i]!=str[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};
