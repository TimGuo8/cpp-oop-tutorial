#ifndef COUNTER_H
#define COUNTER_H

class Counter {
private:
    static int s_count;
    int m_id;

public:
    Counter();
    ~Counter();
    static int getCount();
    int getId() const;
};

#endif
