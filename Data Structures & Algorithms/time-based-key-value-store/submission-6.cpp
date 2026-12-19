class TimeMap {
public:
    TimeMap() {
        
    }
    unordered_map<string,vector<pair<string , int>>>mp;
    void set(string key, string value, int timestamp) {
        mp[key].push_back({value,timestamp});
    }
    
    string get(string key, int timestamp) {
        auto &x = mp[key];
        int beg=0,end=x.size()-1;
        string res;
        while(beg<=end){
            int mid=(beg+end)/2;
            if(x[mid].second<=timestamp){
                res=x[mid].first;
                beg=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        
        return res;
    }
};
