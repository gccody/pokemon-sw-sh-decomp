// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_a99ce0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x20];
    void* field_5f0;
    u8 _5f8[0x20];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_a99ce0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a99ce0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a99ce0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a99ce0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a99ce0_Self, field_620, 0x620);
bool Unk_ab1840(void*);
void Unk_a959b0(void*, bool);
void Unk_a99de0(void*, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);

// 0x7100a99ce0
bool Unk_a99ce0(void* a0) {
    Unk_a99ce0_Self* self = static_cast<Unk_a99ce0_Self*>(a0);
    if (!Unk_ab1840(self->field_5f0)) {
        return false;
    }
    self->field_620 = 1;
    if (self->field_5cc == 0) {
        Unk_a959b0(self, false);
    }
    if (self->field_618 == 2) {
        Unk_a99de0(self, false);
    }
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u32 v0 = self->field_5cc;
    if (v0 != 2) {
        if (v0 == 0) {
            Unk_a9bd60(self, &l0);
            return true;
        }
        if (v0 != 1) {
            Unk_a9d070(self, &l0);
            return true;
        }
        Unk_a9c4c0(self, &l0);
        return true;
    }
    Unk_a9cb40(self, &l0);
    return true;
}
