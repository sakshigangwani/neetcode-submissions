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
            return NULL;
        }
        Node* oldTemp = head -> next;
        Node* newHead = new Node(head -> val);
        Node* newTemp = newHead;
        unordered_map<Node*, Node*> mp;
        mp[head] = newHead;

        while(oldTemp){
            Node* copyNode = new Node(oldTemp -> val);
            mp[oldTemp] = copyNode;
            newTemp -> next = copyNode;

            newTemp = newTemp -> next;
            oldTemp = oldTemp -> next;
        }
        oldTemp = head;
        newTemp = newHead;
        while(oldTemp){
            newTemp -> random = mp[oldTemp -> random];
            newTemp = newTemp -> next;
            oldTemp = oldTemp -> next;
        }
        return newHead;
    }
};
