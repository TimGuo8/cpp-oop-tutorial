# Exercise 2: Time Class with Friend Operators

Create a `Time` class that represents time in hours, minutes, and seconds.

## Requirements

1. Private members: `m_hours`, `m_minutes`, `m_seconds` (int)
2. Constructor to initialize time
3. Friend function `operator+` to add two times
4. Friend function `operator-` to subtract two times
5. Friend function `operator<` for comparison
6. Friend function `operator==` for equality
7. Friend function `operator<<` for output in HH:MM:SS format

## Expected Output

```
Time 1: 10:30:45
Time 2: 02:15:30
Time 1 + Time 2: 12:46:15
Time 1 - Time 2: 08:15:15
Time 1 < Time 2: false
Time 1 == Time 2: false
```
