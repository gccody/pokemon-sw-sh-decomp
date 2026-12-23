// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_23c81e8 {
    bool Unk_a99ce0();
    bool Unk_a9b6b0();
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x18];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x14];
    u8 field_60c;
    u8 _60d[0x7];
    u32 field_614;
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
bool Unk_ab1840(void*);
void Unk_a959b0(void*, bool);
void Unk_a99de0(void*, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9cb40(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9d070(void*, void*);

// 0x7100a99ce0
bool Unk_23c81e8::Unk_a99ce0() {
    if (!Unk_ab1840(field_5f0)) {
        return false;
    }
    field_620 = 1;
    if (field_5cc == 0) {
        Unk_a959b0(this, false);
    }
    if (field_618 == 2) {
        Unk_a99de0(this, false);
    }
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel")));
    u32 v0 = field_5cc;
    switch (v0) {
        case 0:
            Unk_a9bd60(this, &l0);
            return true;
        case 2:
            Unk_a9cb40(this, &l0);
            return true;
        case 1:
            Unk_a9c4c0(this, &l0);
            return true;
        default:
            Unk_a9d070(this, &l0);
            return true;
    }
}
