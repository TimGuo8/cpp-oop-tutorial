#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>

class LinkedList {
private:
    struct Node {
        int m_data;
        Node* m_next;
        Node(int data) : m_data(data), m_next(nullptr) {}
    };
    Node* m_head;

public:
    LinkedList();
    ~LinkedList();
    void push(int data);

    class Iterator {
    private:
        Node* m_current;
        friend class LinkedList;
        Iterator(Node* node);

    public:
        int& operator*();
        Iterator& operator++();
        bool operator!=(const Iterator& other) const;
    };

    Iterator begin();
    Iterator end();
    friend std::ostream& operator<<(std::ostream& os, const LinkedList& list);
};

#endif
