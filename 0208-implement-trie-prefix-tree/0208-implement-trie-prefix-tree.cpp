class Trie {
public:

    Trie* children[26];
    bool isEnd;

    Trie() {
        isEnd = false;

        for(int i = 0; i < 26; i++) {
            children[i] = NULL;
        }
    }

    void insert(string word) {

        Trie* node = this;

        for(char c : word) {

            int index = c - 'a';

            if(node->children[index] == NULL) {
                node->children[index] = new Trie();
            }

            node = node->children[index];
        }

        node->isEnd = true;
    }

    bool search(string word) {

        Trie* node = this;

        for(char c : word) {

            int index = c - 'a';

            if(node->children[index] == NULL)
                return false;

            node = node->children[index];
        }

        return node->isEnd;
    }

    bool startsWith(string prefix) {

        Trie* node = this;

        for(char c : prefix) {

            int index = c - 'a';

            if(node->children[index] == NULL)
                return false;

            node = node->children[index];
        }

        return true;
    }
};