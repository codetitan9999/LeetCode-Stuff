class LFUCache {
public:
    class Node {
    public:
        int key, val, freq;
        Node* next;
        Node* prev;

        Node(int _key, int _val) {
            key = _key;
            val = _val;
            freq = 1;
            next = nullptr;
            prev = nullptr;
        }
    };

    class List {
    public:
        Node* head;
        Node* tail;
        int size;

        List() {
            head = new Node(-1, -1);
            tail = new Node(-1, -1);
            head->next = tail;
            tail->prev = head;
            size = 0;
        }

        void addNode(Node* node) {
            Node* temp = head->next;

            node->next = temp;
            node->prev = head;

            head->next = node;
            temp->prev = node;

            size++;
        }

        void deleteNode(Node* node) {
            Node* prevNode = node->prev;
            Node* nextNode = node->next;

            prevNode->next = nextNode;
            nextNode->prev = prevNode;

            size--;
        }

        ~List() {
            delete head;
            delete tail;
        }
    };

    int cap, minFreq;
    unordered_map<int, Node*> m;
    unordered_map<int, List*> freqMap;

    LFUCache(int capacity) {
        cap = capacity;
        minFreq = 0;
    }

    void addToFreqList(Node* node) {
        if (!freqMap.count(node->freq))
            freqMap[node->freq] = new List();

        freqMap[node->freq]->addNode(node);
    }

    void removeFromFreqList(Node* node) {
        int freq = node->freq;
        List* list = freqMap[freq];

        list->deleteNode(node);

        if (list->size == 0) {
            freqMap.erase(freq);
            delete list;
        }
    }

    void updateFreq(Node* node) {
        int freq = node->freq;

        removeFromFreqList(node);

        if (freq == minFreq && !freqMap.count(freq))
            minFreq++;

        node->freq++;
        addToFreqList(node);
    }

    int get(int key) {
        if (m.find(key) == m.end()) return -1;

        Node* node = m[key];
        updateFreq(node);

        return node->val;
    }

    void put(int key, int value) {
        if (cap == 0) return;

        if (m.find(key) != m.end()) {
            Node* node = m[key];
            node->val = value;

            updateFreq(node);
            return;
        }

        if (m.size() == cap) {
            Node* lfu = freqMap[minFreq]->tail->prev;

            m.erase(lfu->key);
            removeFromFreqList(lfu);
            delete lfu;
        }

        Node* newNode = new Node(key, value);

        minFreq = 1;
        addToFreqList(newNode);
        m[key] = newNode;
    }

    ~LFUCache() {
        for (auto& [key, node] : m)
            delete node;

        for (auto& [freq, list] : freqMap)
            delete list;
    }
};