#ifndef CONNECTION_H
#define CONNECTION_H

#include "gate.h"

struct Connection
{
    Gate* fromGate;
    Gate* toGate;
    int   toInputIndex;

    void apply()
    {
        toGate->connectInput(toInputIndex, fromGate->getOutputPin());
    }
};

#endif