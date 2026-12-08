class Solution {
public:
    typedef pair<int,int> pii;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map;
        for(int ele: nums){
            map[ele]++;
        }
        priority_queue<pii,vector<pii> ,greater<pii>>pq;
        for(pii p : map){
            pq.push({p.second,p.first});
            if(pq.size()>k) pq.pop();
        }
        vector<int> ans(k);
        int idx = 0;
        while(pq.size()> 0){
            pii top = pq.top();
            pq.pop();
            ans[idx++] = top.second;
        }
        return ans;

    }
};