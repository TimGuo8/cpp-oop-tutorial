# Exercise 4: Tree Class with Friend Iterator

Create a `BinaryTree` class with a friend `TreeIterator` class for in-order traversal.

## Requirements

1. Private members: tree node structure with left and right pointers
2. Methods to insert nodes
3. Friend class `TreeIterator` that can access private tree structure
4. Iterator should support `operator*`, `operator++`, `operator!=`
5. Methods `begin()` and `end()` to return iterators

## Expected Output

```
Tree: 1 2 3 4 5 6 7

In-order traversal using iterator:
1 2 3 4 5 6 7
```
