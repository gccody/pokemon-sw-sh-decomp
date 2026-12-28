#pragma once
// Unk_239a360 (vtable 0x710239a370, 0x190 bytes), declared with its bases:
// a class on Unk_239a418 that waits until it's done and holds two vectors of
// listeners and a weak reference to an object. Its layout is
// Unk_239a360_Self's (src/gflib3/Unk_5e2700_Task.h), whose placeholder free
// functions are its members. Its fields are spelled out, not a byte array:
// the destructor thunks of the classes on it (src/unsorted/Unk_5c14d0.cpp)
// address their members from the adjusted `this` only when the offsets don't
// land in an array. Its destructor is the key function (0x71005e2ee0, not
// decompiled yet): the vtable is that TU's. The classes on it so far:
// Unk_2399080 and Unk_2398fc0 (src/unsorted/Unk_5c14d0.cpp) and Unk_2399fa8
// (src/unsorted/Unk_637df0.cpp). Placeholder names: rename once the class is
// known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"

// What a file is looked up by (src/gflib3/Unk_239a528.h).
class Unk_5e5840_Key;

class Unk_239a360 : public Unk_239a418 {
public:
    // 0x71005e2180
    Unk_239a360(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);
    ~Unk_239a360() override;  // 0x71005e2ee0

    // Inline: the getters of the classes on it inline it, and its
    // out-of-line copy is 0x71005de540.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;

    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    u32 field_88;
    Unk_239a360_Field90 field_90;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a360_Listeners field_b0;
    Unk_239a360_Listeners field_e0;
    nn::os::MutexType field_110;
    nn::os::MutexType field_130;
    nn::os::ConditionVariableType field_150;
    u64 field_158;
    Unk_239a360_Weak field_160;
    bool field_170;  // done
    bool field_171;
    Unk_239a418_Allocator* field_178;  // used in place of field_8 when set
    u64 field_180;
    u64 field_188;
};
PKMN_SIZE_ASSERT(Unk_239a360, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a360, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a360, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a360, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a360, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a360, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a360, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a360, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a360, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a360, field_188, 0x188);

// Its members, over its layout (src/gflib3/Unk_5e2750.cpp): slot 7 of the
// classes on it does their slot 8 between Unk_5e2750 and Unk_5e2830, and
// their slot 8 fills the buffer it allocates with Unk_5e2850.
nn::Result Unk_5e2750(Unk_239a360_Self* self);
void Unk_5e2830(Unk_239a360_Self* self);
nn::Result Unk_5e2850(Unk_239a360_Self* self, void* data, s64 size);
