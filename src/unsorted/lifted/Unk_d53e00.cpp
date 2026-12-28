// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_23e0278 {
    void vf19();
    u8 _0[0x43c];
    u8 field_43c;
    u8 _43d[0x2c3];
    u8 field_700;
};
PKMN_OFFSET_ASSERT(Unk_23e0278, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_700, 0x700);
struct Unk_d55700_S0 {
    u8 _0[0x6b8];
    u64 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_d55700_S0, field_6b8, 0x6b8);
bool Unk_c64330(void*);
void Unk_d53e50(void*);
struct Unk_d54260_Self;
void Unk_d54260(Unk_d54260_Self*);

// 0x7100d53e00
void Unk_d53e00(void* a0) {
    if (static_cast<Unk_23e0278*>(a0)->field_700 != 0) {
        return;
    }
    u8 v0 = static_cast<Unk_23e0278*>(a0)->field_43c;
    if (v0 != 0 && !Unk_c64330(a0)) {
        Unk_d53e50(a0);
        Unk_d54260(static_cast<Unk_d54260_Self*>(a0));
    }
    static_cast<Unk_23e0278*>(a0)->vf19();
}

// 0x7100d55700
void Unk_d55700(u64 a0, u32 a1) {
    if (a1 >= 4) {
        abort();
    }
    reinterpret_cast<Unk_d55700_S0*>(a0 + (static_cast<s64>(static_cast<s32>(a1)) << 4))
        ->field_6b8 = 0xcbf29ce484222645;
}
