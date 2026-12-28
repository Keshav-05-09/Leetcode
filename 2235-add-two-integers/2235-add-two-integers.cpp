// class Solution {
// public:
//     int sum(int num1, int num2){
//         if(num1==0&&num2==0) return 0;
//         if(num1>0&&num2>0){
//             return 2+sum(num1-1,num2-1);
//         }
//         else if(num1<0&&num2>0){
//             return sum(num1+1,num2-1);
//         }
//         else if(num1>0&&num2<0){
//             return sum(num1-1,num2+1);
//         }
//         else if(num1==0&&num2<0){
//             return sum(num1,num2+1)-1;
//         }
//         else if(num1<0&&num2==0){
//             return sum(num1+1,num2)-1;
//         }
//         else if(num1==0&&num2>0){
//             return sum(num1,num2-1)+1;
//         }
//         else if(num1>0&&num2==0){
//             return sum(num1-1,num2)+1;
//         }
//         else if(num1<0&&num2<0){
//             return -2+sum(num1+1,num2+1);
//         }
//     return 0;
//     }
// };



// class Solution {
// public:
//     int sum(int num1, int num2) {
//         if (num2 == 0) return num1;

//         if (num2 > 0)
//             return sum(num1 + 1, num2 - 1);

//         return sum(num1 - 1, num2 + 1);
//     }
// };



class Solution {
public:
    int sum(int num1, int num2) {
        return num1+num2;
    }
};