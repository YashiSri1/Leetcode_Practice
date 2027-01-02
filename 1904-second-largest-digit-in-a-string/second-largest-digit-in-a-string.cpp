class Solution {
public:
    int secondHighest(string s) {
        vector <int> l;
       for(int i=0;i<s.size();i++){
          if(isdigit(s[i])){
                l.push_back(s[i]-'0');
          }
       } 
       sort(l.begin(),l.end(),greater<int>());
       l.erase(unique(l.begin(), l.end()), l.end());
       if(l.size()<2) return -1;
       return l[1];
    }
};