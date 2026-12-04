class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        unordered_set<int> s;
        int mx = INT_MIN, mn =INT_MAX;
        for(int ele:nums){
            s.insert(ele);
            mx = max(mx,ele);
            mn = min(mn,ele);
        }
        vector<int> ans;
        for(int i =  mn+1 ; i<=mx-1 ; i++){
            if(!s.contains(i)) ans.push_back(i);
        
        }
        return ans;
    }
};