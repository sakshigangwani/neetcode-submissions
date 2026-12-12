class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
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
                maxHeap.push(abs(top2 - top1));
            }
        }

        return maxHeap.empty() ? 0 : maxHeap.top();
    }
};
