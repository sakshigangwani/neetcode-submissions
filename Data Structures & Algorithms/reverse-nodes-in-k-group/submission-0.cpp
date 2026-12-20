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
    ListNode* reverseList(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr){
            ListNode* nextNode = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = nextNode;
        }

        head = prev;
        return head;
    }
    ListNode* getKthNode(ListNode* head, int k){
        ListNode* temp = head;
        while(temp != NULL && k > 1){
            k--;
            temp = temp -> next;
        }
        return temp;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == NULL || head -> next == NULL || k == 1){
            return head;
        }
        ListNode* temp = head;
        ListNode* prevNode = nullptr;
        while(temp){
            ListNode* kthNode = getKthNode(temp,k);
            if(kthNode == NULL){
                prevNode -> next = temp;
                break;
            }

            ListNode* nextNode = kthNode -> next;
            kthNode -> next = nullptr;
            reverseList(temp);
            if(head == temp){
                head = kthNode;
            }else{
                prevNode -> next = kthNode;
            }
            prevNode = temp;
            temp = nextNode;
        }
        return head;
    }
};
