// Scope: common
//
// Two classes on Unk_239a360 (src/gflib3/Unk_5e2700_Task.h): Unk_2399080
// (vtable 0x7102399090) and Unk_2398fc0 (vtable 0x7102398fd0), whose type's
// parent is Unk_2399080's. Unk_2399080 adds a buffer at +0x190, which slot 8
// allocates (the size at +0x180, 0x80-aligned) before Unk_239a360's slot
// 0x71005e2850 fills it; slot 7 does slot 8 between 0x71005e2750 and
// 0x71005e2830. Unk_2398fc0 shares slot 8 and has a copy of slot 7.
//
// The classes are declared by a generator (src/unsorted/types/Unk_59b7e0.cpp,
// src/unsorted/types/Unk_5c19a0.cpp, their type getters) on Unk_239a418, not
// Unk_239a360: their slots here are placeholder free functions over this
// layout. Their destructors and the thunks of them (0x71005c14d0,
// 0x71005c1680-0x71005c1b30) aren't written: they need the classes declared
// with their bases. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"

// Frees the buffer: hands it back to its allocator with its size and
// alignment.
struct Unk_2399080_Deleter {
    void operator()(void* data) const {
        field_0->vf3(reinterpret_cast<u64>(data), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2399080_Deleter, 0x18);

class Unk_2399080_Self : public Unk_239a360_Self {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    std::unique_ptr<void, Unk_2399080_Deleter> field_190;
};
PKMN_SIZE_ASSERT(Unk_2399080_Self, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399080_Self, field_190, 0x190);

class Unk_2398fc0_Self : public Unk_2399080_Self {};
PKMN_SIZE_ASSERT(Unk_2398fc0_Self, 0x1b0);

nn::Result Unk_5e2750(Unk_239a360_Self* self);
void Unk_5e2830(Unk_239a360_Self* self);
nn::Result Unk_5e2850(Unk_239a360_Self* self, void* data, s64 size);

// 0x71005c15a0: Unk_2398fc0's slot 7.
nn::Result Unk_5c15a0(Unk_2398fc0_Self* self) {
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    return result;
}

// 0x71005c15e0: slot 8 of both.
nn::Result Unk_5c15e0(Unk_2399080_Self* self) {
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    u64 size = self->field_180;
    self->field_190 = std::unique_ptr<void, Unk_2399080_Deleter>(
        allocator->vf2(size, 0x80), Unk_2399080_Deleter{allocator, size, 0x80});
    self->field_188 = std::min<s64>(self->field_180, 0);
    return Unk_5e2850(self, self->field_190.get(), self->field_180);
}

// 0x71005c19b0: Unk_2399080's slot 7.
nn::Result Unk_5c19b0(Unk_2399080_Self* self) {
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    return result;
}
