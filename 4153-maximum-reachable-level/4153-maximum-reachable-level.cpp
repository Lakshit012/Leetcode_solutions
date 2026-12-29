class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t>=0 && x<100){
            if(x<70){
                if(t>=fastRate){
                    x=x+1;
                    t-=fastRate;
                }
                else {
                    break;
                }
            }
            else{
                if(t>=slowRate){
                    x=x+1;
                    t-=slowRate;
                }
                else break;
            }     
        }
         return x;
    }
};