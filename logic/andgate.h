#ifndef ANDGATE_H
#define ANDGATE_H

#include "gate.h"

class AndGate : public Gate
{
public:
    GateType getType() const override { return GateType::AND; }
    int getRequiredInputs() override  { return 2; }

    void computeLogic() override
    {
        if (!validateInputs()) { output.state = false; return; }
        output.state = inputs[0]->state && inputs[1]->state;
    }
};

#endif