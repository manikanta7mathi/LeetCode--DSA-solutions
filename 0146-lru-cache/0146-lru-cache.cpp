class Node{
public:
    int key, val;
    Node* prev;
    Node* next;
    Node(int k, int v)
    {
        key = k;
        val = v;
        prev = next = nullptr;
    }
};

class LRUCache {
    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);
    int limit;

    unordered_map<int, Node*> mpp;

    void addNode(Node* newNode)
    {
        Node* oldNext = head->next;
        head->next = newNode;
        newNode->prev = head;
        newNode->next = oldNext;
        oldNext->prev = newNode;
    }
    void delNode(Node* oldNode)
    {
        Node* oldPrev = oldNode->prev;
        Node* oldNext = oldNode->next;
        oldPrev->next = oldNext;
        oldNext->prev = oldPrev;
    }
public:
    LRUCache(int capacity) {
        head->next = tail;
        tail->prev = head;
        limit = capacity;
    }
    
    int get(int key) {
        if(mpp.find(key) == mpp.end()) return -1;
        Node* ansNode = mpp[key];
        mpp.erase(key);
        delNode(ansNode);
        addNode(ansNode);
        mpp[key] = ansNode;
        return ansNode->val;
    }
    
    void put(int key, int value) {
        if(mpp.find(key) != mpp.end())
        {
            Node* oldNode = mpp[key];
            delNode(oldNode);
            delete oldNode;
            mpp.erase(key);
        }
        if(mpp.size() == limit)
        {
            Node* lru = tail->prev;
            mpp.erase(lru->key);
            delNode(lru);
            delete lru;
        }
        Node* newNode = new Node(key, value);
        addNode(newNode);
        mpp[key] = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */