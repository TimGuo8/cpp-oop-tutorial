#include "BinaryTree.h"

BinaryTree::TreeIterator::TreeIterator(Node* root) : m_current(nullptr) {
    pushLeft(root);
    if (!m_stack.empty()) {
        m_current = m_stack.top();
        m_stack.pop();
    }
}

void BinaryTree::TreeIterator::pushLeft(Node* node) {
    while (node) {
        m_stack.push(node);
        node = node->m_left;
    }
}

int& BinaryTree::TreeIterator::operator*() {
    return m_current->m_data;
}

BinaryTree::TreeIterator& BinaryTree::TreeIterator::operator++() {
    if (m_current->m_right) {
        pushLeft(m_current->m_right);
    }
    if (!m_stack.empty()) {
        m_current = m_stack.top();
        m_stack.pop();
    } else {
        m_current = nullptr;
    }
    return *this;
}

bool BinaryTree::TreeIterator::operator!=(const TreeIterator& other) const {
    return m_current != other.m_current;
}

BinaryTree::BinaryTree() : m_root(nullptr) {}

BinaryTree::~BinaryTree() {
    destroyTree(m_root);
}

void BinaryTree::insert(int data) {
    insertHelper(m_root, data);
}

void BinaryTree::insertHelper(Node*& node, int data) {
    if (!node) {
        node = new Node(data);
    } else if (data < node->m_data) {
        insertHelper(node->m_left, data);
    } else {
        insertHelper(node->m_right, data);
    }
}

void BinaryTree::destroyTree(Node* node) {
    if (node) {
        destroyTree(node->m_left);
        destroyTree(node->m_right);
        delete node;
    }
}

BinaryTree::TreeIterator BinaryTree::begin() {
    return TreeIterator(m_root);
}

BinaryTree::TreeIterator BinaryTree::end() {
    return TreeIterator(nullptr);
}

void BinaryTree::inorderPrint(std::ostream& os, Node* node) const {
    if (node) {
        inorderPrint(os, node->m_left);
        os << node->m_data << " ";
        inorderPrint(os, node->m_right);
    }
}

std::ostream& operator<<(std::ostream& os, const BinaryTree& tree) {
    tree.inorderPrint(os, tree.m_root);
    return os;
}
