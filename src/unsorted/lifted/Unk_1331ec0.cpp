// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_1331ec0_Self {
    u8 _0[0x260];
    u8 field_260[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1331ec0_Self, field_260, 0x260);
struct Unk_1334830_Self_0 {
    u8 _0[0x80];
    u32 field_80;
    u8 _84[0x24];
    void* field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1334830_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1334830_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1334830_Self_0, field_b0, 0xb0);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7101331ec0
void Unk_1331ec0(void* a0, void* a1) {
    Unk_1331ec0_Self* self = static_cast<Unk_1331ec0_Self*>(a0);
    memcpy(self->field_260, static_cast<const void*>(a1), 0x87f);
}

// 0x7101334830
void Unk_1334830(void* a0) {
    Unk_1334830_Self_0** self = static_cast<Unk_1334830_Self_0**>(a0);
    Unk_1334830_Self_0* p0 = *self;
    u64 l0;
    l0 = 0xa2339ba1b526408;
    Unk_132cbc0(p0->field_b0, &l0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a8), false);
    p0->field_80 = 1;
}
