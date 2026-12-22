// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_dcac70_Self_58;
struct Unk_dcac70_Self_70;
struct Unk_dcac70_Self {
    u8 _0[0x58];
    Unk_dcac70_Self_58* field_58;
    u8 _60[0x8];
    void* field_68;
    Unk_dcac70_Self_70* field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_dcac70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_dcac70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_dcac70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dcac70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_dcac70_Self, field_80, 0x80);
struct Unk_dcac70_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_dcac70_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_dcac70_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcac70_Self_58, field_48, 0x48);
struct Unk_23eff10_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 _8[0x40];
};
struct Unk_23eff10_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23eff10_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23eff10 : Unk_23eff10_0, Unk_23eff10_48, Unk_23eff10_50 {
    void vf0();
    Unk_23eff10() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
void Unk_dd7620(void*);

// 0x7100dcac70
Unk_dcac70_Self_58* Unk_dcac70(void* a0) {
    Unk_dcac70_Self* self = static_cast<Unk_dcac70_Self*>(a0);
    new (self) Unk_23eff10;
    void* p0 = self->field_68;
    self->field_68 = nullptr;
    if (p0 != nullptr) {
        Unk_dd7620(p0);
        self->field_70->vf3(p0, self->field_78, self->field_80);
    }
    Unk_dcac70_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_dcac70_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_dcac70_Self_58*>(r0);
    }
    return p1;
}
