/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;
        for(int i = 0; i < lists.size(); i++){
            if(lists[i] != NULL){
                pq.push({lists[i] -> val, lists[i]});
            }
        }

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        while(!pq.empty()){
            int value = pq.top().first;
            ListNode* node = pq.top().second;
            pq.pop();

            temp -> next = new ListNode(value);
            temp = temp -> next;

            if(node -> next != NULL){
                pq.push({node -> next -> val, node -> next});
            }
        }

        return dummy -> next;
    }
};
