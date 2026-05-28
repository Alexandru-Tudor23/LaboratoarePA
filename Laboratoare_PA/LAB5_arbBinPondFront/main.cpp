#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int x) : val(x) {}
};

struct Compare {
    bool operator()(Node* a, Node* b) const {
        return a->val > b->val;
    } 
};

int calcul_LEP(Node* root, int depth)
{  
    if (root == nullptr) {
        return 0;
    }   
    
    if (root->left == nullptr && root->right == nullptr) {
        return root->val * depth;
    }

    int st = calcul_LEP(root->left, depth + 1);
    int dr = calcul_LEP(root->right, depth + 1);

    return st + dr;
}

int main()
{
    int i, n, val;
    priority_queue <Node*, vector <Node*>, Compare> B;

    cout << "Nr. elemente: ";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> val;
        B.push(new Node(val));
    }

    while (B.size() > 1)
    {
        Node* t1 = B.top();     // O(1)
        B.pop();                // O(log(n))

        Node* t2 = B.top();
        B.pop();

        Node* t = new Node(t1->val + t2->val);
        t->left = t1;
        t->right = t2;

        B.push(t);
    }

    Node* root = B.top();

    cout << calcul_LEP(root, 0);

    return 0;
}