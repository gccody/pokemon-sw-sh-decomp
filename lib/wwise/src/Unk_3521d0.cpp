// Scope: common
// Actions and messages passed to every node of the class with two sets of
// children (Unk_237ff98.h). Placeholder names.
#include "Unk_237ff98.h"

struct Unk_3bdca0;
void Unk_3bdf70(Unk_3bdca0*);
void Unk_3bdfc0(Unk_3bdca0*);

// 0x71003521d0: the nodes are kept alive while the action goes through them
void Unk_3521d0(Unk_NodeArg19* action) {
    switch (action->field_0) {
    case 1:
        Unk_3bdf70(static_cast<Unk_3bdca0*>(Unk_24bbbe8));
        break;
    case 2:
        Unk_3bdfc0(static_cast<Unk_3bdca0*>(Unk_24bbbe8));
        break;
    }
    Unk_Array<Unk_237ff98*> nodes = {};
    if (Unk_24bcaa8.Length() == 0)
        return;
    nodes.Reserve(Unk_24bcaa8.Length());
    for (auto it = Unk_24bcaa8.Begin(); it != Unk_24bcaa8.End(); ++it) {
        nodes.AddLastGrowValue(*it);
        (*it)->vf2();
    }
    for (auto it = nodes.Begin(); it != nodes.End(); ++it) {
        (*it)->vf19(action);
        (*it)->vf3();
    }
    nodes.Term();
}

// 0x7100352440
void Unk_352440(Unk_NodeArg19* message) {
    Unk_Array<Unk_237ff98*> nodes = {};
    if (Unk_24bcaa8.Length() == 0)
        return;
    nodes.Reserve(Unk_24bcaa8.Length());
    for (auto it = Unk_24bcaa8.Begin(); it != Unk_24bcaa8.End(); ++it) {
        nodes.AddLastGrowValue(*it);
        (*it)->vf2();
    }
    for (auto it = nodes.Begin(); it != nodes.End(); ++it) {
        (*it)->vf20(message);
        (*it)->vf3();
    }
    nodes.Term();
}
