#ifndef COUNTER_H
#define COUNTER_H

class Counter {
private:
    int m_count;
    int m_maxValue;

public:
    Counter();
    Counter(int maxValue);
    void increment();
    void decrement();
    void reset();
    int getCount() const;
    int getMaxValue() const;
    void display() const;
};

#endif
