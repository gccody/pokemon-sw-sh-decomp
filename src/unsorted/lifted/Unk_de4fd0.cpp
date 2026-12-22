// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_de4fd0_Self_58;
struct Unk_de4fd0_Self_60;
struct Unk_de4fd0_Self_68;
struct Unk_de4fd0_Self_70;
struct Unk_de4fd0_Self_78;
struct Unk_de4fd0_Self_80;
struct Unk_de4fd0_Self_88;
struct Unk_de4fd0_Self {
    u8 _0[0x58];
    Unk_de4fd0_Self_58* field_58;
    Unk_de4fd0_Self_60* field_60;
    Unk_de4fd0_Self_68* field_68;
    Unk_de4fd0_Self_70* field_70;
    Unk_de4fd0_Self_78* field_78;
    Unk_de4fd0_Self_80* field_80;
    Unk_de4fd0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self, field_88, 0x88);
struct Unk_de4fd0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4fd0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4fd0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4fd0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4fd0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4fd0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4fd0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_de4fd0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_78, field_48, 0x48);
struct Unk_de4fd0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_80, field_48, 0x48);
struct Unk_de4fd0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_88, field_48, 0x48);
struct Unk_de4fd0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_70, field_48, 0x48);
struct Unk_de4fd0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_68, field_48, 0x48);
struct Unk_de4fd0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_60, field_48, 0x48);
struct Unk_de4fd0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4fd0_Self_58, field_48, 0x48);
struct Unk_23f0d80_0 {
    virtual ~Unk_23f0d80_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f0d80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0d80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0d80 : Unk_23f0d80_0, Unk_23f0d80_48, Unk_23f0d80_50 {
    ~Unk_23f0d80();
    Unk_23f0d80() {}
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

// 0x7100de4fd0
Unk_de4fd0_Self_58* Unk_de4fd0(void* a0) {
    Unk_de4fd0_Self* self = static_cast<Unk_de4fd0_Self*>(a0);
    new (self) Unk_23f0d80;
    Unk_de4fd0_Self_78* p0 = self->field_78;
    self->field_78 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_78_48*>(&p0->field_48)->vf3();
    }
    Unk_de4fd0_Self_80* p1 = self->field_80;
    self->field_80 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_80_48*>(&p1->field_48)->vf3();
    }
    Unk_de4fd0_Self_88* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_88_48*>(&p2->field_48)->vf3();
    }
    Unk_de4fd0_Self_70* p3 = self->field_70;
    self->field_70 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_70_48*>(&p3->field_48)->vf3();
    }
    Unk_de4fd0_Self_88* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_88_48*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_de4fd0_Self_80* p5 = self->field_80;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_80_48*>(&p5->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_de4fd0_Self_78* p6 = self->field_78;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_78_48*>(&p6->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_de4fd0_Self_70* p7 = self->field_70;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_70_48*>(&p7->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_de4fd0_Self_68* p8 = self->field_68;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_68_48*>(&p8->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_de4fd0_Self_60* p9 = self->field_60;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_de4fd0_Self_60_48*>(&p9->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_de4fd0_Self_58* p10 = self->field_58;
    new (self) Unk_239a418;
    if (p10 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_de4fd0_Self_58_48*>(&p10->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_de4fd0_Self_58*>(r0);
    }
    return p10;
}
