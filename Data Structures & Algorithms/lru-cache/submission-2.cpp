class LRUCache {
public:
    struct Node {
        int key;
        int value;
        Node* next;
        Node* prev;

        Node(int key, int value){
            this -> key = key;
            this -> value = value;
            next = NULL;
            value = NULL;
        }
    };

    int capacity;
    unordered_map<int, Node*> mp;
    Node* head;
    Node* tail;
    LRUCache(int capacity) {
        this -> capacity = capacity;
        head = new Node(0, 0);
        tail = new Node(0, 0);

        head -> next = tail;
        tail -> prev = head;
    }

    void insert(Node* node){
        Node* nextNode = head -> next;
        node -> next = nextNode;
        head -> next = node;

        node -> prev = head;
        nextNode -> prev = node;
    }

    void remove(Node* node){
        Node* prevNode = node -> prev;
        Node* nextNode = node -> next;

        prevNode -> next = nextNode;
        nextNode -> prev = prevNode;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()){
            return -1;
        }

        Node* node = mp[key];
        remove(node);
        insert(node);

        return node -> value;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node -> value = value;
            remove(node);
            insert(node);
            return;
        }
        Node* node = new Node(key, value);
        mp[key] = node;
        insert(node);

        if(mp.size() > capacity){
            Node* lru = tail -> prev;
            mp.erase(lru -> key);
            remove(lru);
            delete lru;
        }
    }
};
