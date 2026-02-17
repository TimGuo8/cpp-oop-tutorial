#ifndef AGE_H
#define AGE_H

class Age {
private:
    int m_age;

public:
    Age(int age = 0);
    void setAge(int age);
    int getAge() const;
    bool isAdult() const;
    bool isChild() const;
    void display() const;
};

#endif
