/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/
class Solution {
    unordered_map<Node*, Node*> mp;
public:
    Node* cloneGraph(Node* node) {
        if(!node) return nullptr;
        if(mp.count(node)) return mp[node];
        Node* c=new Node(node->val);
        mp[node]=c;
        for(auto nei:node->neighbors) c->neighbors.push_back(cloneGraph(nei));
        return c;
    }
};