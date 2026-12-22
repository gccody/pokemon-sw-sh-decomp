// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_12d9250_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12d9250_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d9250_Self, field_5e0, 0x5e0);
struct Unk_12d9250_Local38 {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    s32 field_10;
    s32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12d9250_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12d9250_Local38, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12d9250_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12d9250_Local38, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_12d9250_Local38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12d9250_Local38, field_14, 0x14);
void Unk_762f30(void*, void*);
void* Unk_12d2130(void*);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_242d718;

// 0x71012d9250
void Unk_12d9250(void* a0) {
    Unk_12d9250_Self* self = static_cast<Unk_12d9250_Self*>(a0);
    Unk_12d9250_Local38 l0;
    Unk_762f30(Unk_12d2130(self->field_5e0), &l0);
    void* p0 = self->field_100;
    u64 l1;
    l1 = reinterpret_cast<u64*>(&Unk_242d718)[l0.field_0];
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = reinterpret_cast<u64*>(&Unk_242d718 + 0x18)[l0.field_4];
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = reinterpret_cast<u64*>(&Unk_242d718 + 0x30)[l0.field_8];
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    u64 v0 = static_cast<u64>(l0.field_c) << 3;
    l1 = reinterpret_cast<u64*>(&Unk_242d718 + 0x48)[l0.field_c];
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = reinterpret_cast<u64*>(&Unk_242d718 + 0x60)[l0.field_10];
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = reinterpret_cast<u64*>(&Unk_242d718 + 0x78)[l0.field_14];
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
}
