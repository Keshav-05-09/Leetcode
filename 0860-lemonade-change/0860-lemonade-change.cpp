class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int fives = 0 , tens = 0;
        for(int ele : bills){
             if(ele == 5) fives++;
             else if(ele == 10) {
                if(fives == 0) return false;
                fives--;
                tens++;
             }
             else{
                if(tens>=1 && fives >= 1){
                    fives --;
                    tens --;
                }
                else if(fives>=3){
                    fives -= 3;

                }
                else return false;
             }
        }
    return true;
    }
};