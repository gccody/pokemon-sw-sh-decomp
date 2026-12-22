// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_129eee0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_129eee0_Local40_18;
struct Unk_129eee0_Local40 {
    u64 field_0;
    u8 _8[0x10];
    Unk_129eee0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_129eee0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_129eee0_Local40, field_18, 0x18);
struct Unk_129eee0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_129eee0_Local40_18, field_48, 0x48);
struct Unk_129f5f0_Self_8;
struct Unk_129f5f0_Self {
    u8 _0[0x8];
    Unk_129f5f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_129f5f0_Self, field_8, 0x8);
struct Unk_129f5f0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_129f5f0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_129f5f0_Self_8, field_48, 0x48);
Unk_129eee0_Local40 Unk_129ef30(u64, u32);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x710129eee0
u64 Unk_129eee0(u64 a0, u32 a1) {
    Unk_129eee0_Local40 l0 = Unk_129ef30(a0, a1);
    u64 v0 = l0.field_0;
    Unk_129eee0_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_129eee0_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
        return v0;
    }
    return v0;
}

// 0x710129f5f0
void Unk_129f5f0(void* a0) {
    Unk_129f5f0_Self* self = static_cast<Unk_129f5f0_Self*>(a0);
    Unk_129f5f0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self);
        Unk_129f5f0_Self_8* p1 = self->field_8;
        self->field_8 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_129f5f0_Self_8_48*>(&p1->field_48)->vf3();
        return;
    }
    self->field_8 = nullptr;
}
