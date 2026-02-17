#ifndef SMARTPTR_H
#define SMARTPTR_H

class SmartPtr {
private:
    int* m_ptr;

public:
    SmartPtr(int* ptr);
    SmartPtr(const SmartPtr& other);
    ~SmartPtr();
    int get() const;
    void set(int value);
    bool isNull() const;
};

#endif
