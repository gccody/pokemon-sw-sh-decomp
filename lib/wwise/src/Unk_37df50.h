#pragma once
// A list of directions, and the key it is found by. Placeholder names.
#include "Unk_KeyArray.h"
#include <arm_neon.h>

void* Unk_3046a0(int poolId, size_t size, u32 alignment);
u32 Unk_304740(int poolId, void* ptr);

// The pool's aligned allocations.
struct Unk_37df50_Pool {
    static void* Alloc(size_t size) { return Unk_3046a0(Unk_237e820, size, 16); }
    static void Free(void* ptr) { Unk_304740(Unk_237e820, ptr); }
};

// How many channels lie around the listener.
struct Unk_37df50_Key {
    u32 field_0;  // the count, with the top bit for channels above too
};

// A direction: x, y and z.
struct Unk_37df50_Value {
    Unk_37df50_Value() {}
    Unk_37df50_Value& operator=(const Unk_37df50_Value& other) {
        field_0 = other.field_0;
        return *this;
    }

    union {
        float32x4_t field_0;
        f32 field_0_f[4];
    };
};
PKMN_SIZE_ASSERT(Unk_37df50_Value, 0x10);

struct Unk_37df50_Values : Unk_GrowArray<Unk_37df50_Value, Unk_37df50_Pool> {
    Unk_37df50_Values() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0;
    }
};
