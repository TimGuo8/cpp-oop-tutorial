#include "LinkedList.h"

LinkedList::Iterator::Iterator(Node* node) : m_current(node) {}

int& LinkedList::Iterator::operator*() {
    return m_current->m_data;
}

LinkedList::Iterator& LinkedList::Iterator::operator++() {
    m_current = m_current->m_next;
    return *this;
}

bool LinkedList::Iterator::operator!=(const Iterator& other) const {
    return m_current != other.m_current;
}

LinkedList::LinkedList() : m_head(nullptr) {}

LinkedList::~LinkedList() {
    Node* current = m_head;
    while (current) {
        Node* next = current->m_next;
        delete current;
        current = next;
    }
}

void LinkedList::push(int data) {
    Node* newNode = new Node(data);
    newNode->m_next = m_head;
    m_head = newNode;
}

LinkedList::Iterator LinkedList::begin() {
    return Iterator(m_head);
}

LinkedList::Iterator LinkedList::end() {
    return Iterator(nullptr);
}

std::ostream& operator<<(std::ostream& os, const LinkedList& list) {
    LinkedList::Node* current = list.m_head;
    os << "[";
    while (current) {
        os << current->m_data;
        if (current->m_next) os << " -> ";
        current = current->m_next;
    }
    os << "]";
    return os;
}
