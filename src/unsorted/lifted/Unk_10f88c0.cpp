// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10f88c0_Self_60;
struct Unk_239a418 {
    Unk_239a418();
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    Unk_10f88c0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_239a418, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_239a418, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_239a418, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239a418, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_10f88c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_10f88c0_Self_60* vf2();
};
struct Unk_10f88c0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f88c0_Self_60, field_48, 0x48);
struct Unk_2417c28_0 {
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
    u8 _8[0x40];
};
struct Unk_2417c28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2417c28_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2417c28 : Unk_2417c28_0, Unk_2417c28_48, Unk_2417c28_50 {
    void vf0();
    Unk_2417c28() {}
};
struct Unk_10f8ac0_Self {
    u8 _0[0x60];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_10f8ac0_Self, field_60, 0x60);
void* Unk_10f9600(void*, void*);

// 0x71010f88c0
Unk_10f88c0_Self_60* Unk_10f88c0(void* a0, void* a1) {
    Unk_10f88c0_Self_60** p1_ = static_cast<Unk_10f88c0_Self_60**>(a1);
    static_cast<Unk_239a418*>(a0)->field_50 = 0;
    static_cast<Unk_239a418*>(a0)->field_58 = 0;
    static_cast<Unk_239a418*>(a0)->field_40 = 0;
    static_cast<Unk_239a418*>(a0)->field_48 = 0;
    static_cast<Unk_239a418*>(a0)->field_30 = 0;
    static_cast<Unk_239a418*>(a0)->field_38 = 0;
    static_cast<Unk_239a418*>(a0)->field_20 = 0;
    static_cast<Unk_239a418*>(a0)->field_28 = 0;
    static_cast<Unk_239a418*>(a0)->field_10 = 0;
    static_cast<Unk_239a418*>(a0)->field_18 = 0;
    static_cast<Unk_239a418*>(a0)->field_0 = 0;
    static_cast<Unk_239a418*>(a0)->field_8 = 0;
    new (a0) Unk_239a418();
    new (a0) Unk_2417c28;
    Unk_10f88c0_Self_60* p0 = *p1_;
    static_cast<Unk_239a418*>(a0)->field_60 = p0;
    if (p0 != nullptr) {
        return reinterpret_cast<Unk_10f88c0_Self_60_48*>(&p0->field_48)->vf2();
    }
    return p0;
}

// 0x71010f8ac0
void* Unk_10f8ac0(void* a0, u32 a1, void* a2) {
    Unk_10f8ac0_Self* self = static_cast<Unk_10f8ac0_Self*>(a0);
    if (a1 & 1) {
        void* p0 = self->field_60;
        if (p0 != nullptr) {
            return Unk_10f9600(p0, a2);
        }
        return p0;
    }
    return self;
}
