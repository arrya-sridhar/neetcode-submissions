class Solution {
    unordered_map<int,int> done; 
public:
    bool isHappy(int n) {
        int ne = 0; 
        done[n]++;
        if(done[n]>1) return false;
        while(n>0){
            ne += (n%10)*(n%10);
            n = n/10;
            done[n]++;
        } 
        if(ne==1) return true;
        else return isHappy(ne);
        return false;
    }
};