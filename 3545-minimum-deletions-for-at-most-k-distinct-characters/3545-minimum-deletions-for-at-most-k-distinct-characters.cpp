class Solution {
public:
    int minDeletion(string s, int k) {
        int f[26]={},ans=0;
        for(char c:s) f[c-'a']++;
        sort(f,f+26,greater<int>());
        for(int i=k;i<26 && f[i];i++) ans+=f[i];
        return ans;
    }
};