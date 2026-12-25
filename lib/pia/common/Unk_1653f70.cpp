// Scope: common
// Creates the object behind Unk_27f9db8 in memory of its own, like 0x710165d660
// (lib/pia/common/Unk_165d420.cpp).
#include "pia/common/Unk_165d420.h"

#include <string.h>

#include "pia/common/Unk_17162d0.h"

void* operator new(size_t size, pead::Heap* heap, int alignment) noexcept;
inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct Unk_1653df0 {
    Unk_1653df0();
    u8 _0[0x5a0];
};
extern Unk_1653df0* Unk_27f9db8;
extern void* Unk_27f9dc0;

bool Unk_16524a0_get();
bool Unk_16528c0_get();

// 0x7101653f70
nn::pia::Unk_165e060 Unk_1653f70() {
    if (!Unk_16524a0_get()) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_16528c0_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27f9db8 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c0f>();
    }
    u8* memory = static_cast<u8*>(operator new(sizeof(Unk_1653df0), Unk_1652bd0(), 8));
    if (memory != nullptr) {
        for (u32 i = 0; i < sizeof(Unk_1653df0); i++) {
            memory[i] = 0;
        }
    }
    Unk_27f9dc0 = memory;
    if (Unk_27f9dc0 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c01>();
    }
    Unk_27f9db8 = new (Unk_27f9dc0) Unk_1653df0();
    return nn::pia::Unk_165e060Value<0>();
}
