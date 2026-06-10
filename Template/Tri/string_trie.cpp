struct Trie {
    struct Node {
        array<ll,26> go;
        ll isEnd = 0,sz=0;
    };
    vector<Node> vc;
    Trie() {
        newNode();
    }
    ll newNode() {
        vc.emplace_back();
        return vc.size()-1;
    }
    void update(string &s, ll op) {
        ll u = 0;
        for (char c: s) {
            c-='a';
            if (!vc[u].go[c]) {
                vc[u].go[c] = newNode();
            }
            u = vc[u].go[c];
            vc[u].sz+=op;
        }
        vc[u].isEnd+=op;
    }
};