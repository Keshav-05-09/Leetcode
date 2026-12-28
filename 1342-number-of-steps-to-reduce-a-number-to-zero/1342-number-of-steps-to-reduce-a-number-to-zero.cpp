class Solution {
public:
    // int count = 0;
    // int numberOfSteps(int num) {
    //     if(num==0) return count;
    //     if(num%2==0) numberOfSteps(num/2);
    //     else numberOfSteps(num-1);
    //     count++;
    //     return count;
    // }



    int numberOfSteps(int num) {
        if (num == 0)
            return 0;

        if (num % 2 == 0)
            return 1 + numberOfSteps(num / 2);
        else
            return 1 + numberOfSteps(num - 1);
    }

};