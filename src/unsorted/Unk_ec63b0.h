#pragma once
// A view on Unk_23f4660 (vtable 0x71023f6de0, 0x600 bytes, made by
// Unk_790260_Owner::Create<Unk_23f6de0>): its layout is msg_money_00, and it
// keeps a reference (+0x5d0) and two hashed names (+0x5d8, +0x5e0) it hands
// on with its parts' +0x2e8, and the numbers it sets in their +0x2e0. Its
// destructor, vf_type and type getter are in src/unsorted/Unk_ec63b0.cpp, its
// other slots and helpers in src/unsorted/Unk_ec5bc0.cpp. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

// claims Unk_23f6de0
class Unk_23f6de0 : public Unk_23f4660 {
public:
    // Its type, whose parent is Unk_23f4660's. Too big to be inlined: vf_type
    // and its thunks tail-call it (0x7100ec65c0).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_23f6de0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf10() override;

    void Unk_ec5df0(bool first);

    // In Unk_23f4660's tail padding.
    bool field_5cb;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    s32 field_5e8;
    s32 field_5ec;
    s32 field_5f0;
    s32 field_5f4;
    bool field_5f8;
};
static_assert(sizeof(Unk_23f6de0) == 0x600, "Unk_23f6de0");
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_23f6de0, field_5f8, 0x5f8);
