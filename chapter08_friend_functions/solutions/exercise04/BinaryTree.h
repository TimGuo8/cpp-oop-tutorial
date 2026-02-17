#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <iostream>
#include <stack>

class BinaryTree {
private:
    struct Node {
        int m_data;
        Node* m_left;
        Node* m_right;
        Node(int data) : m_data(data), m_left(nullptr), m_right(nullptr) {}
    };
    Node* m_root;

public:
    BinaryTree();
    ~BinaryTree();
    void insert(int data);

    class TreeIterator {
    private:
        Node* m_current;
        std::stack<Node*> m_stack;
        friend class BinaryTree;
        TreeIterator(Node* root);
        void pushLeft(Node* node);

    public:
        int& operator*();
        TreeIterator& operator++();
        bool operator!=(const TreeIterator& other) const;
    };

    TreeIterator begin();
    TreeIterator end();
    friend std::ostream& operator<<(std::ostream& os, const BinaryTree& tree);

private:
    void insertHelper(Node*& node, int data);
    void destroyTree(Node* node);
    void inorderPrint(std::ostream& os, Node* node) const;
};

#endif
