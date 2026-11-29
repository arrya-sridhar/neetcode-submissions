class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        vector<int> ans (n+1,0);
        int car = 1; 
        for(int i=n-1;i>=0;i--){
            if(digits[i]==9 && car==1){
                ans[i+1]=0;
                car = 1;
            }
            else{
                ans[i+1] = digits[i] + car;
                car = 0;
            }
            if(i==0 && car==1) ans[0]=1;
        }
        if(ans[0]>0) return ans;
        else return {ans.begin()+1,ans.end()};
        return ans;
    }
};