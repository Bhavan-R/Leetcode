class AllOne {
private:
    struct Node {
        int count;
        unordered_set<string> keys;
        Node* prev;
        Node* next;
        Node(int c) : count(c), prev(nullptr), next(nullptr) {}
    };

    Node* head;
    Node* tail;
    unordered_map<string, Node*> keyToNode;

    void insertNodeAfter(Node* target, Node* newNode) {
        newNode->next = target->next;
        newNode->prev = target;
        target->next->prev = newNode;
        target->next = newNode;
    }

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        delete node;
    }

public:
    AllOne() {
        head = new Node(0);
        tail = new Node(0);
        head->next = tail;
        tail->prev = head;
    }
    
    void inc(string key) {
        if (keyToNode.find(key) == keyToNode.end()) {
            Node* firstNode = head->next;
            if (firstNode == tail || firstNode->count > 1) {
                Node* newNode = new Node(1);
                insertNodeAfter(head, newNode);
                firstNode = newNode;
            }
            firstNode->keys.insert(key);
            keyToNode[key] = firstNode;
        } else {
            Node* currNode = keyToNode[key];
            Node* nextNode = currNode->next;
            if (nextNode == tail || nextNode->count > currNode->count + 1) {
                Node* newNode = new Node(currNode->count + 1);
                insertNodeAfter(currNode, newNode);
                nextNode = newNode;
            }
            nextNode->keys.insert(key);
            keyToNode[key] = nextNode;
            
            currNode->keys.erase(key);
            if (currNode->keys.empty()) {
                removeNode(currNode);
            }
        }
    }
    
    void dec(string key) {
        Node* currNode = keyToNode[key];
        if (currNode->count == 1) {
            keyToNode.erase(key);
        } else {
            Node* prevNode = currNode->prev;
            if (prevNode == head || prevNode->count < currNode->count - 1) {
                Node* newNode = new Node(currNode->count - 1);
                insertNodeAfter(prevNode, newNode);
                prevNode = newNode;
            }
            prevNode->keys.insert(key);
            keyToNode[key] = prevNode;
        }
        
        currNode->keys.erase(key);
        if (currNode->keys.empty()) {
            removeNode(currNode);
        }
    }
    
    string getMaxKey() {
        if (tail->prev == head) return "";
        return *(tail->prev->keys.begin());
    }
    
    string getMinKey() {
        if (head->next == tail) return "";
        return *(head->next->keys.begin());
    }
};