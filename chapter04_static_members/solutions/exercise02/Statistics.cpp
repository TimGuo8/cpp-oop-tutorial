#include "Statistics.h"

int Statistics::s_sum = 0;
int Statistics::s_count = 0;

void Statistics::addNumber(int num) {
    s_sum += num;
    s_count++;
}

int Statistics::getSum() {
    return s_sum;
}

int Statistics::getCount() {
    return s_count;
}

double Statistics::getAverage() {
    if (s_count == 0) return 0.0;
    return static_cast<double>(s_sum) / s_count;
}

void Statistics::reset() {
    s_sum = 0;
    s_count = 0;
}
