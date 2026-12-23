// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_12d1f00_S1 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_12d1f00_S1, field_0, 0x0);
struct Unk_12d1f00_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_12d1f00_S0, field_8, 0x8);
struct Unk_12d1f00_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12d1f00_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_242d258;

// 0x71012d1f00
void Unk_12d1f00(void* a0, u32 a1, bool a2) {
    Unk_12d1f00_Self* self = static_cast<Unk_12d1f00_Self*>(a0);
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    if (a2) {
        u64 l0;
        {
            l0 = reinterpret_cast<Unk_12d1f00_S0*>(&Unk_242d258)[v0].field_8;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
        }
        return;
    }
    u64 l1;
    l1 = reinterpret_cast<Unk_12d1f00_S1*>(&Unk_242d258)[v0].field_0;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l1);
}
