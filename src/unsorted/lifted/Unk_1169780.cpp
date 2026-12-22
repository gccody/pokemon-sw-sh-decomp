// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1169780_Self_58;
struct Unk_1169780_Self_78;
struct Unk_1169780_Self_90;
struct Unk_1169780_Self_a8;
struct Unk_1169780_Self {
    u8 _0[0x58];
    Unk_1169780_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    Unk_1169780_Self_78* field_78;
    u8 _80[0x10];
    Unk_1169780_Self_90* field_90;
    Unk_1169780_Self_90* field_98;
    u64 field_a0;
    Unk_1169780_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1169780_Self, field_a8, 0xa8);
struct Unk_1169780_Self_90_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1169780_Self_90 {};
struct Unk_1169780_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1169780_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1169780_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1169780_Self_90_m10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1169780_Self_90_m10, field_48, 0x48);
struct Unk_1169780_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1169780_Self_58, field_48, 0x48);
struct Unk_241bec8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_241bec8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241bec8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241bec8 : Unk_241bec8_0, Unk_241bec8_48, Unk_241bec8_50 {
    void vf0();
    Unk_241bec8() {}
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

// 0x7101169780
Unk_1169780_Self_58* Unk_1169780(void* a0) {
    Unk_1169780_Self* self = static_cast<Unk_1169780_Self*>(a0);
    Unk_1169780_Self_90* p0 = self->field_90;
    new (self) Unk_241bec8;
    if (p0 != nullptr) {
        Unk_1169780_Self_90* p1 = self->field_98;
        if (p1 != p0) {
            Unk_1169780_Self_90* p2 = p1;
            do {
                Unk_1169780_Self_90_m10* p3 =
                    *reinterpret_cast<Unk_1169780_Self_90_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
                Unk_1169780_Self_90* p4 =
                    reinterpret_cast<Unk_1169780_Self_90*>(reinterpret_cast<u8*>(p2) - 0x40);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_1169780_Self_90_m10_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_1169780_Self_90_m10**>(reinterpret_cast<u8*>(p2) - 0x10) =
                        nullptr;
                }
                p2 = p4;
            } while (p0 != p2);
        }
        void* p5 = self->field_90;
        self->field_98 = p0;
        self->field_a8->vf3(p5, self->field_a0 - reinterpret_cast<u64>(p5), 0x10);
    }
    u64 v0 = self->field_60;
    if (v0 != 0) {
        self->field_68 = v0;
        self->field_78->vf3(v0, self->field_70 - v0, 0x10);
    }
    Unk_1169780_Self_58* p6 = self->field_58;
    new (self) Unk_239a418;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1169780_Self_58_48*>(&p6->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1169780_Self_58*>(r0);
    }
    return p6;
}
