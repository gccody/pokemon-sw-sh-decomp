// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b73f10_Self_58;
struct Unk_b73f10_Self {
    u8 _0[0x58];
    Unk_b73f10_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b73f10_Self, field_58, 0x58);
struct Unk_b73f10_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b73f10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b73f10_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b73f10_S0, field_48, 0x48);
struct Unk_b73f10_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b73f10_Self_58, field_48, 0x48);
struct Unk_23d0ab8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23d0ab8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0ab8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0ab8 : Unk_23d0ab8_0, Unk_23d0ab8_48, Unk_23d0ab8_50 {
    void vf0();
    Unk_23d0ab8() {}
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

// 0x7100b73f10
Unk_b73f10_Self_58* Unk_b73f10(void* a0) {
    Unk_b73f10_Self* self = static_cast<Unk_b73f10_Self*>(a0);
    new (self) Unk_23d0ab8;
    u64 v0 = 0x798;
    do {
        Unk_b73f10_S0* p0 = reinterpret_cast<Unk_b73f10_S0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_b73f10_S1*>(&p0->field_48)->vf3();
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v0) = 0;
        }
        v0 = v0 - 0x20;
    } while (v0 != 0x58);
    Unk_b73f10_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b73f10_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b73f10_Self_58*>(r0);
    }
    return p1;
}
