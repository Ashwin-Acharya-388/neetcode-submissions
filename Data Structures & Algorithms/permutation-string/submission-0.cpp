class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freq1(26,0),freq2(26,0);
        int l=0,n1=s1.size(),r=n1-1,n2=s2.size();
        if(n1>n2){
            return false;
        }
        for(int i=0;i<n1;i++){
            int x = s1[i]-'a';
            freq1[x]++;
            int y = s2[i]-'a';
            freq2[y]++;
        }
        
        while(r!=n2){
            if(freq1==freq2){
                return true;
            }
            else{
                freq2[s2[l]-'a']--;
                r++;
                if(r!=n2)freq2[s2[r]-'a']++;
                l++;
            }
        }
        return false;
    }
};
