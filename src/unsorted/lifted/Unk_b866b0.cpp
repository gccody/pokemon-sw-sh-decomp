// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b866b0_Self_58;
struct Unk_b866b0_Self_60;
struct Unk_b866b0_Self_78;
struct Unk_b866b0_Self_80;
struct Unk_b866b0_Self {
    u8 _0[0x58];
    Unk_b866b0_Self_58* field_58;
    Unk_b866b0_Self_60* field_60;
    u8 _68[0x10];
    Unk_b866b0_Self_78* field_78;
    Unk_b866b0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b866b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b866b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b866b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b866b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b866b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b866b0_Self, field_90, 0x90);
struct Unk_b866b0_Self_78_8;
struct Unk_b866b0_Self_78 {
    u8 _0[0x8];
    Unk_b866b0_Self_78_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b866b0_Self_78, field_8, 0x8);
struct Unk_b866b0_Self_78_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b866b0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b866b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b866b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b866b0_Self_78_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b866b0_Self_78_8, field_48, 0x48);
struct Unk_b866b0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b866b0_Self_60, field_48, 0x48);
struct Unk_b866b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b866b0_Self_58, field_48, 0x48);
struct Unk_23d1d38_0 {
    virtual ~Unk_23d1d38_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23d1d38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d1d38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d1d38 : Unk_23d1d38_0, Unk_23d1d38_48, Unk_23d1d38_50 {
    ~Unk_23d1d38();
    Unk_23d1d38() {}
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
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
void Unk_793de0(Unk_23a8158*);

// 0x7100b866b0
Unk_b866b0_Self_58* Unk_b866b0(void* a0) {
    Unk_b866b0_Self* self = static_cast<Unk_b866b0_Self*>(a0);
    new (self) Unk_23d1d38;
    Unk_793de0(reinterpret_cast<Unk_23a8158*>(self->field_78));
    Unk_b866b0_Self_78* p0 = self->field_78;
    self->field_78 = nullptr;
    if (p0 != nullptr) {
        Unk_b866b0_Self_78_8* p1 = p0->field_8;
        new (p0) Unk_23a8158;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_b866b0_Self_78_8_48*>(&p1->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_80->vf3(p0, self->field_88, self->field_90);
        Unk_b866b0_Self_78* p2 = self->field_78;
        self->field_78 = nullptr;
        if (p2 != nullptr) {
            Unk_b866b0_Self_78_8* p3 = p2->field_8;
            new (p2) Unk_23a8158;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_b866b0_Self_78_8_48*>(&p3->field_48)->vf3();
                p2->field_8 = nullptr;
            }
            self->field_80->vf3(p2, self->field_88, self->field_90);
        }
    } else {
        self->field_78 = nullptr;
    }
    Unk_b866b0_Self_60* p4 = self->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b866b0_Self_60_48*>(&p4->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_b866b0_Self_58* p5 = self->field_58;
    new (self) Unk_239a418;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b866b0_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b866b0_Self_58*>(r0);
    }
    return p5;
}
