#ifndef IDGENERATOR_H
#define IDGENERATOR_H

class IDGenerator {
private:
    static int s_nextId;

public:
    static int generateId();
    static int getCurrentId();
    static void reset();
};

#endif
