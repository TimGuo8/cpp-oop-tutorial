# Exercise 5: Game Character Manager

**Difficulty**: ⭐⭐⭐ Comprehensive

## Problem Description

Implement a game character management system using static members to track all characters.

## Requirements

1. Implement `Character` class with:
   - Private static: `s_totalCharacters`, `s_aliveCharacters`
   - Private members: `m_name`, `m_health`, `m_isAlive`
   - Constructor with name and initial health
   - Destructor (decrements counters)
   - Methods: `takeDamage(int)`, `heal(int)`, `isAlive()`
   - Static methods: `getTotalCharacters()`, `getAliveCharacters()`
   - `display()` method

2. Character dies when health reaches 0

3. Track statistics across all characters

## Expected Output

```
Create 3 characters:
Character created: Hero (HP: 100)
Character created: Warrior (HP: 150)
Character created: Mage (HP: 80)
Total: 3, Alive: 3

Hero takes 30 damage
Hero HP: 70

Warrior takes 200 damage
Warrior has died!
Total: 3, Alive: 2

Mage heals 20
Mage HP: 100

Final statistics:
Total characters created: 3
Currently alive: 2
```
