#ifndef STATISTICS_H
#define STATISTICS_H

class Statistics {
private:
    static int s_sum;
    static int s_count;

public:
    static void addNumber(int num);
    static int getSum();
    static int getCount();
    static double getAverage();
    static void reset();
};

#endif
