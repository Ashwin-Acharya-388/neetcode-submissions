class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int min1 =INT_MAX,min2=INT_MAX;
        for(int x : prices){
            if(min1>x){
                min2=min1;
                min1=x;
            }
            else if(min2>x){
                min2=x;
            }
        }
        if(money>=min1+min2){
            return money-(min1+min2);
        }
        return money;
    }
};