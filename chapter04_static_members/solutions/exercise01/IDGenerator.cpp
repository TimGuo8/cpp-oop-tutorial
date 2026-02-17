#include "IDGenerator.h"

int IDGenerator::s_nextId = 1;

int IDGenerator::generateId() {
    return s_nextId++;
}

int IDGenerator::getCurrentId() {
    return s_nextId;
}

void IDGenerator::reset() {
    s_nextId = 1;
}
