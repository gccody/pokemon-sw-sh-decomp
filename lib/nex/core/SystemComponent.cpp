// Scope: common
// The end of one of NEX's components. The names are placeholders.
#include <nn/nex/SystemComponent.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_244f0b0.h"

#define SYSTEM_COMPONENT_CPP "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/SystemComponent.cpp"

// 0x71015ccdf0: ends the component.
u32 Unk_15ccdf0(void* component);
// 0x71015bbbe0: sets the result to its default.
void Unk_15bbbe0(Unk_15bbc10* result);
// 0x71015cf870 (Scheduler.cpp)
bool Unk_15cf870(bool wait, u32 timeout, bool (*test)(void*, u32), void* arg, Unk_15bbc10* result);
bool Unk_15d3370(void* component, u32 timeout);

// 0x71015ccf50: ends the component and waits until it's over.
Unk_15bbc10 Unk_15ccf50(void* component, u32 timeout) {
    Unk_15ccdf0(component);
    Unk_15bbc10 result;
    Unk_15bbbe0(&result);
    if (Unk_15cf870(timeout != 0, timeout, Unk_15d3370, component, &result)) {
        return result;
    }
    Unk_244f0b0 time(10, timeout);
    Unk_Begin(time);
    nn::nex::SystemComponent* self = static_cast<nn::nex::SystemComponent*>(component);
    while (self->vf14() != 0x40 && UNK_TRY_AGAIN(time, SYSTEM_COMPONENT_CPP, 0x152, "TestState()!=Terminated")) {
    }
    if (self->vf14() == 0x40) {
        return Unk_15bbc10(0x10001);
    }
    return Unk_15bbc10(0x8001000b);
}
