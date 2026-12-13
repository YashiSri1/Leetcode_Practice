class Solution {
public:
    string replaceDigits(string s) {
        char ch='a';
        int x = 1;
        for(int i=1;i<s.size();i=i+2){
           s[i] = s[i-1] + (s[i] - '0');
        }
          return s;
    }
};