// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_126f6f0_Self {
    u64 _0[0xba];
    u64 field_5d0;
    u8 _5d8[0x18];
    u8 field_5f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126f6f0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_126f6f0_Self, field_5f0, 0x5f0);
struct Unk_126fa40_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x194];
    u8 field_65c;
};
PKMN_OFFSET_ASSERT(Unk_126fa40_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126fa40_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_126fa40_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_126fa40_Self_0, field_65c, 0x65c);
bool Unk_14ab2b0(u64, u64);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_1500c40(u64);

// 0x710126f6f0
void Unk_126f6f0(void* a0, u64 a1, u64 a2) {
    Unk_126f6f0_Self* self = static_cast<Unk_126f6f0_Self*>(a0);
    u64 v0 = self->field_5d0;
    if (v0 == 0) {
        return;
    }
    u64 l1;
    u64 l0;
    l0 = a1;
    l1 = a2;
    reinterpret_cast<void (*)(void*, void*, void*)>(v0)(self->field_5f0, &l0, &l1);
}

// 0x710126fa40
bool Unk_126fa40(void* a0) {
    Unk_126fa40_Self_0** self = static_cast<Unk_126fa40_Self_0**>(a0);
    Unk_126fa40_Self_0* p0 = *self;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    u64 v0 = p0->field_2b0;
    if ((v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) || p0->field_65c == 0) {
        return false;
    }
    void* p1 = p0->field_100;
    l0 = 0x7d7a3dc93ea08c0f;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p1), *&l0), 1);
    u64 v1 = p0->field_4c0;
    if (v1 == 0) {
        return true;
    }
    Unk_1500c40(v1);
    return true;
}
