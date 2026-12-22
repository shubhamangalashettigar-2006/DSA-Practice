class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int n=s.length();
        int cnt=0;
        for(int i=0;i<n;i++){
            if(freq[s[i]-'a']==0){
                cnt++;
            }
            freq[s[i]-'a']++; 
        }
        if(cnt<=k){
            return 0;
        }
        sort(freq.begin(),freq.end());
        int res=0;
        for(int i=0;i<26&&cnt>k;i++){
            if(freq[i]>0){
                res+=freq[i];
                cnt--;
            }
        }
        return res;

    }
};