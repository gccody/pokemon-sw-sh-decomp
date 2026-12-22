// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9df70_S0 {
    u8 _0[0x90];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f9df70_S0, field_90, 0x90);
struct Unk_f9e420_Self {
    u8 _0[0x98];
    u8 field_98;
    u8 field_99;
    u8 field_9a;
};
PKMN_OFFSET_ASSERT(Unk_f9e420_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f9e420_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_f9e420_Self, field_9a, 0x9a);
struct Unk_f9e480_Self {
    u8 _0[0x30];
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Unk_f9e480_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f9e480_Self, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_f9e480_Self, field_32, 0x32);
void Unk_104bf60(u64);
extern u64 Unk_24ba150;

// 0x7100f9df70
u8 Unk_f9df70(u64 a0, u32 a1) {
    Unk_f9df70_S0* p0 = reinterpret_cast<Unk_f9df70_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<s64>(static_cast<s32>(a1)));
    u8 v0 = p0->field_90;
    p0->field_90 = 0;
    return v0;
}

// 0x7100f9e420
void Unk_f9e420(void* a0, u32 a1) {
    Unk_f9e420_Self* self = static_cast<Unk_f9e420_Self*>(a0);
    if (a1 != 1) {
        if (a1 != 2) {
            return;
        }
        self->field_98 = 1;
        return;
    }
    if (self->field_99 == 0) {
        return;
    }
    Unk_104bf60(Unk_24ba150);
    self->field_9a = 1;
}

// 0x7100f9e480
void Unk_f9e480(void* a0, u32 a1) {
    Unk_f9e480_Self* self = static_cast<Unk_f9e480_Self*>(a0);
    if (a1 != 1) {
        if (a1 != 2) {
            return;
        }
        self->field_30 = 1;
        return;
    }
    if (self->field_31 == 0) {
        return;
    }
    Unk_104bf60(Unk_24ba150);
    self->field_32 = 1;
}
