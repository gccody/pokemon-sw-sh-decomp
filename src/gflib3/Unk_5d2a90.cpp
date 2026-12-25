// Scope: common
// A node's lists of callables: running them, and the vector code for that.
#include "gflib3/Unk_2399590.h"

// 0x71005d2a90
void Unk_2399590_Group::Unk_5d2a90(Unk_2399590_Arg* arg) {
    if (!field_0.field_30.load(std::memory_order_acquire))
        return;
    field_70.Lock();
    field_88.store(true, std::memory_order_release);
    field_0.Unk_5d2bc0(arg);
    if (field_38.field_30.load(std::memory_order_acquire)) {
        field_0.field_0.insert(field_0.field_0.end(), field_38.field_0.begin(),
                               field_38.field_0.end());
        field_0.field_30.store(true, std::memory_order_release);
        field_38.field_0.clear();
        field_38.field_30.store(false, std::memory_order_release);
    }
    field_88.store(false, std::memory_order_release);
    field_70.Unlock();
}

// 0x71005d2bc0
void Unk_2399590_Callables::Unk_5d2bc0(Unk_2399590_Arg* arg) {
    field_0.erase(
        std::remove_if(field_0.begin(), field_0.end(),
                       [&](Unk_2399590_Callable& callable) { return callable.Call(arg); }),
        field_0.end());
    if (field_0.empty())
        field_30.store(false, std::memory_order_release);
}

// Instances:
// 0x71005d2dc0
// 0x71005d3130
// 0x71005d32b0
