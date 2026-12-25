// Scope: common
// The constructor of a class on gflib3's root with a count of its own (vtable 0x71023ee108).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"

// Made by 0x7100c60e50: 0x90 bytes, 16-byte aligned.
struct Unk_c60e50 {
    Unk_c60e50();

    alignas(16) u8 field_0[0x90];
};
PKMN_SIZE_ASSERT(Unk_c60e50, 0x90);

class Unk_23ee108 : public Unk_239a4c0 {
public:
    Unk_23ee108();
    ~Unk_23ee108() override;

    f32 field_54 = 30.0f;
    u32 field_58 = 0;
    u64 field_60;
    u64 field_68 = 0;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    alignas(16) bool field_90 = false;
    u32 field_94 = 0;
    Unk_c60e50 field_a0;
    u64 field_130 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23ee108, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23ee108, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ee108, field_130, 0x130);

// 0x7100d8b8f0
Unk_23ee108::Unk_23ee108() {
    field_78 = 0;
    field_80 = 0;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
}
