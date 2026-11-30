class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //store freq in maap
        unordered_map<int,int>umap;
        for(int x:nums){
            umap[x]++;
        }
        //use max heap for priority queue -> push el in freq,i format
        priority_queue<pair<int,int>>prioq;
        for(auto it:umap)prioq.push({it.second,it.first});
        //return k el
        vector<int>ans;
        while(k>0){
            ans.push_back(prioq.top().second);//el bind
            prioq.pop();
            k--;
        }
        return ans;
    }
};