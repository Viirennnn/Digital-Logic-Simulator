#ifndef GATE_H
#define GATE_H

#include <vector>
#include "pin.h"

enum class GateType
{
    AND,
    OR,
    NOT,
    XOR,
    XNOR,
    NAND,
    NOR,
    INPUT,
    OUTPUT
};
class Gate
{
protected:
    std::vector<Pin*> inputs;
    Pin output;

public:
    virtual ~Gate() {}
    virtual void computeLogic() = 0;
    virtual int getRequiredInputs() = 0;
    virtual GateType getType() const = 0;

    bool validateInputs()
    {
        return (int)inputs.size() == getRequiredInputs();
    }

    void connectInput(int index, Pin* pin)
    {
        if (index >= (int)inputs.size())
            inputs.resize(index + 1, nullptr);
        inputs[index] = pin;
    }

    void setInputs(const std::vector<Pin*>& in)
    {
        inputs = in;
    }

    Pin* getOutputPin() { return &output; }

    Pin* getInputPin(int index)
    {
        if (index < (int)inputs.size())
            return inputs[index];
        return nullptr;
    }

    int getInputCount() { return (int)inputs.size(); }
};

#endif