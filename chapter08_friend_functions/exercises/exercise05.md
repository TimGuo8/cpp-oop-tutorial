# Exercise 5: Database Relationship System

Create `Table` class representing database tables with friend functions for join operations.

## Requirements

1. Private members: table name, columns (vector of strings), rows (vector of vectors)
2. Methods to add rows and display table
3. Friend function `innerJoin()` to perform inner join on two tables
4. Friend function `leftJoin()` to perform left join
5. Friend function `operator<<` to display table contents

## Expected Output

```
Users Table:
ID | Name
1  | Alice
2  | Bob

Orders Table:
OrderID | UserID | Product
101     | 1      | Laptop
102     | 1      | Mouse

Inner Join Result:
ID | Name  | OrderID | Product
1  | Alice | 101     | Laptop
1  | Alice | 102     | Mouse
```
