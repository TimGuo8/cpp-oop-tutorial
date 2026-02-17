#include "SafeArray.h"

ArrayIndexException::ArrayIndexException(int index, int size)
    : std::out_of_range("Index " + std::to_string(index) +
                        " out of bounds [0, " + std::to_string(size) + ")") {}
