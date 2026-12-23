class Solution {
public:
    long long appealSum(string s) {
        long long ans=0, sum=0;
        int last[26]={};
        for(int i=0;i<s.size();i++){
            sum += i+1-last[s[i]-'a'];
            ans += sum;
            last[s[i]-'a']=i+1;
        }
        return ans;
    }
};