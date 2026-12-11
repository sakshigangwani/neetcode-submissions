class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        priority_queue<int> maxHeap;
        for(auto stone : stones){
            maxHeap.push(stone);
        }

        while(maxHeap.size() > 1){
            int top1 = maxHeap.top(); maxHeap.pop();
            int top2 = maxHeap.top(); maxHeap.pop();
            if(top1 == top2){
                continue;
            }else{
                maxHeap.push(abs(top1 - top2));
            }
        }

        return maxHeap.size() == 0 ? 0 : maxHeap.top();
    }
};
