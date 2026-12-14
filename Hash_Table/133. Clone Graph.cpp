#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
private:
    unordered_map<Node*, Node*> copies;

public:
    Node* cloneGraph(Node* node) {
        if (!node) {
            return nullptr;
        }

        if (copies.find(node) != copies.end()) {
            return copies[node];
        }

        Node* clone = new Node(node->val);
        copies[node] = clone;

        for (Node* neighbor : node->neighbors) {
            clone->neighbors.push_back(cloneGraph(neighbor));
        }

        return clone;
    }
};