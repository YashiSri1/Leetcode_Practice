class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> ans;
        for(int i=0;i<arr.size();i++){
            int cnt = 0;
            for(int j=0;j<arr.size();j++){
                 if(arr[i] == arr[j]) {
                    cnt++;
                }
            }
            if(cnt==1)
            ans.push_back(arr[i]);
        }
        if(ans.size() < k) return "";
        return ans[k-1];
    }
};