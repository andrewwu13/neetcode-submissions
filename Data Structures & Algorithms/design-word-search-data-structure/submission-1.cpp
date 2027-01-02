class TrieNode { 
    public:
        vector<TrieNode*> children;
        bool word;
        TrieNode() : children(26, nullptr), word(false) {}
};

class WordDictionary {
    TrieNode* root;
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* cur = root;
        for (char c : word) {
            if (cur->children[c - 'a'] == nullptr) {
                cur->children[c - 'a'] = new TrieNode();
            }
            cur = cur->children[c - 'a'];
        }
        cur->word = true;
    }
    
    bool search(string word) {
        return dfs(word, root, 0);
    }
private:
    bool dfs(string word, TrieNode* root, int depth) {
        TrieNode* cur = root;
        for (int i = depth; i < word.size(); i++) {
            char c = word[i];
            if (c == '.') {
                for (TrieNode* child : cur->children) {
                    if (child != nullptr && dfs(word, child, i + 1)) {
                        return true;
                    }
                }
                return false;
            } else {
                if (cur->children[c - 'a'] == nullptr) {
                    return false;
                }
                cur = cur->children[c - 'a'];
            }
        }
        return cur->word;
    }
};

// when encounter a .
// try all possible characters recursively extend search in each direction
// if any valid word, return true, else return false
// otherwise search normally
// since at most 2 dots in word, time complexity is O(26^2 * n)