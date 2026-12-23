// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_12bc6d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12bc6d0_Self, field_100, 0x100);
struct Unk_1f30178_Data {
    u64 _0[0x8];
    u8 field_40[0x40];
    u8 field_80[0x40];
    u8 field_c0[0x40];
    u8 field_100[0x40];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f30178_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1f30178_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1f30178_Data, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1f30178_Data, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1f30178_Data, field_140, 0x140);
void Unk_14e1a00(void*, bool);
void* Unk_e83e60(Unk_23f4760*, const u64&);
extern Unk_1f30178_Data Unk_1f30178 __attribute__((visibility("hidden")));

// 0x71012bc6d0
void Unk_12bc6d0(void* a0, bool a1) {
    Unk_12bc6d0_Self* self = static_cast<Unk_12bc6d0_Self*>(a0);
    u32 v0 = a1;
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(&Unk_1f30178)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f30178.field_40)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f30178.field_80)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f30178.field_c0)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f30178.field_100)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f30178.field_140)),
                v0 != 0);
}
