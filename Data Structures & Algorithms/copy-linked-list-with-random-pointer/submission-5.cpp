/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == NULL){
            return nullptr;
        }
        Node* newHead = new Node(head -> val);
        Node* oldTemp = head -> next;
        Node* newTemp = newHead;
        unordered_map<Node*, Node*> mp;

        mp[head] = newHead;

        while(oldTemp != NULL){
            Node* copyNode = new Node(oldTemp -> val);
            mp[oldTemp] = copyNode;
            newTemp -> next = copyNode;
            newTemp = newTemp -> next;
            oldTemp = oldTemp -> next;
        }

        oldTemp = head;
        newTemp = newHead;

        while(oldTemp != NULL){
            newTemp -> random = mp[oldTemp -> random];
            newTemp = newTemp -> next;
            oldTemp = oldTemp -> next;
        }

        return newHead;
    }
};
