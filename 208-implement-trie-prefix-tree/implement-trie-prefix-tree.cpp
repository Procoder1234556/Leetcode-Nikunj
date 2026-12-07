class Trie {
    struct Node {
        Node* child[26];
        bool isEnd;
        Node() {
            isEnd = false;
            for (int i = 0; i < 26; i++) child[i] = nullptr;
        }
    };
    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* cur = root;
        for (char c : word) {
            int idx = c - 'a';                       // 'a' -> 0, 'b' -> 1 ...
            if (cur->child[idx] == nullptr) {
                cur->child[idx] = new Node();        // rasta nahi tha, banao
            }
            cur = cur->child[idx];
        }
        cur->isEnd = true;                           // word yahan khatam
    }

    bool search(string word) {
        Node* cur = root;
        for (char c : word) {
            int idx = c - 'a';
            if (cur->child[idx] == nullptr) return false;
            cur = cur->child[idx];
        }
        return cur->isEnd;                           // pura word hona chahiye
    }

    bool startsWith(string prefix) {
        Node* cur = root;
        for (char c : prefix) {
            int idx = c - 'a';
            if (cur->child[idx] == nullptr) return false;
            cur = cur->child[idx];
        }
        return true;                                 // rasta mil gaya, kaafi hai
    }
};