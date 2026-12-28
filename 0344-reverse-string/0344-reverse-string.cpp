class Solution {
public:
    void reverse(vector<char>& s, int st, int end){
        if (st >= end) return;
        swap(s[st],s[end]);
        reverse(s,++st,--end);
            
    }
    void reverseString(vector<char>& s) {
        int st=0,end=s.size()-1;
        reverse(s,st++,end);
        
    }
    // void reverseString(vector<char>& s) {
    //     int st=0,end=s.size()-1;
    //     while(st<end){
    //         swap(s[st],s[end]);
    //         st++;
    //         end--;
    //     }
    // }
};