#include "BinaryTree.h"
#include <iostream>

int main() {
    BinaryTree tree;
    tree.insert(4);
    tree.insert(2);
    tree.insert(6);
    tree.insert(1);
    tree.insert(3);
    tree.insert(5);
    tree.insert(7);

    std::cout << "Tree: " << tree << "\n\n";

    std::cout << "In-order traversal using iterator:\n";
    for (BinaryTree::TreeIterator it = tree.begin(); it != tree.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    return 0;
}
