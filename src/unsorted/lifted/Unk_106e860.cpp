// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106e860_Local20 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_106e860_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106e860_Local20, field_8, 0x8);
struct Unk_106e860_S0 {
    u8 _0[0x18];
};
struct Unk_106ea50_Self {
    u8 _0[0x24];
    u8 field_24[0x18];
    u16 field_3c;
    u8 _3e[0x2];
    u32 field_40;
    u8 field_44;
};
PKMN_OFFSET_ASSERT(Unk_106ea50_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106ea50_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_106ea50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106ea50_Self, field_44, 0x44);
void Unk_106e510(void*, void*);
void* Unk_67c120(u64, u64, u32);

// 0x710106e860
Unk_106e860_S0 Unk_106e860(u64 a0, u64 a1) {
    Unk_106e860_S0 result;
    Unk_106e860_Local20 l0;
    l0.field_0 = a0;
    l0.field_8 = a1;
    Unk_106e510(&result, &l0);
    return result;
}

// 0x710106ea50
void* Unk_106ea50(void* a0, u64 a1, u32 a2, u8 a3) {
    Unk_106ea50_Self* self = static_cast<Unk_106ea50_Self*>(a0);
    void* p0;
    if (a1 != 0) {
        void* r0 = Unk_67c120(reinterpret_cast<u64>(self->field_24), a1, 0xd);
        p0 = r0;
    } else {
        self->field_3c = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24) = 0;
        p0 = self->field_24;
    }
    self->field_40 = a2;
    self->field_44 = a3;
    return p0;
}
