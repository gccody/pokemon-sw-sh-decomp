// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1446ab0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1446ab0_Self_2b0;
struct Unk_1446ab0_Self {
    u64 _0[0x56];
    Unk_1446ab0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    u8 field_5d0[0x64];
    u16 field_634;
    u8 _636[0x8a];
    u64 field_6c0;
    u8 _6c8[0x18];
    u8 field_6e0[0x160];
    u32 field_840;
    u8 _844[0x3c];
    u16 field_880;
};
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self, field_880, 0x880);
struct Unk_1446ab0_S0 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1446ab0_S0, field_10, 0x10);
struct Unk_1446ab0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1446ab0_Self_2b0, field_48, 0x48);
void Unk_1443380(void*, void*, u64, bool);

// 0x7101446ab0
void Unk_1446ab0(void* a0, bool a1) {
    Unk_1446ab0_Self* self = static_cast<Unk_1446ab0_Self*>(a0);
    void* p0 = self->field_5d0;
    Unk_1446ab0_Self_2b0* p1 = self->field_2b0;
    Unk_1446ab0_Self_2b0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1446ab0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1443380(
        p0, &l0,
        reinterpret_cast<Unk_1446ab0_S0*>(reinterpret_cast<u8*>(self) + 0x8e8)[self->field_880]
            .field_10,
        (a1 & 1) != 0);
    Unk_1446ab0_Self_2b0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1446ab0_Self_2b0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    u64 v0 = self->field_6c0;
    self->field_840 = 0;
    self->field_634 = 0;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_6e0);
}
