class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>freq;
        if(s.empty()){
            return 0;
        }
        int l=0,r=0,n=s.size(),res=0,cur=0;
        while(r!=n){    
            char x = s[r];
            freq[x]++;
            if(freq[x]==1){
                cur++;
            }else{
                res=max(res,cur);
                while(freq[s[l]]!=2){
                    char y = s[l];
                    freq[y]=0;
                    l++;
                    cur--;
                }
                l++;
                freq[x]=1;
            }
            r++;
        }
        res=max(cur,res);
        return res;
    }
};
