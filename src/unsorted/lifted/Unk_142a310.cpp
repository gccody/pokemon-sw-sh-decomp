// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_142a310_Self_58;
struct Unk_142a310_Self_68;
struct Unk_142a310_Self_70;
struct Unk_142a310_Self_b0;
struct Unk_142a310_Self {
    u8 _0[0x58];
    Unk_142a310_Self_58* field_58;
    u8 _60[0x8];
    Unk_142a310_Self_68* field_68;
    Unk_142a310_Self_70* field_70;
    u8 _78[0x18];
    u8 field_90[0x20];
    Unk_142a310_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_142a310_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_142a310_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_142a310_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_142a310_Self, field_b0, 0xb0);
struct Unk_142a310_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a310_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a310_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a310_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_142a310_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_142a310_Local18_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Local18_0, field_48, 0x48);
struct Unk_142a310_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self_68, field_48, 0x48);
struct Unk_142a310_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self_70, field_48, 0x48);
struct Unk_142a310_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self_58, field_48, 0x48);
struct Unk_243a1a0_0 {
    virtual ~Unk_243a1a0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_243a1a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243a1a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243a1a0 : Unk_243a1a0_0, Unk_243a1a0_48, Unk_243a1a0_50 {
    ~Unk_243a1a0();
    Unk_243a1a0() {}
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
void Unk_142a090(void*, void*);

// 0x710142a310
Unk_142a310_Self_58* Unk_142a310(void* a0) {
    Unk_142a310_Self* self = static_cast<Unk_142a310_Self*>(a0);
    new (self) Unk_243a1a0;
    Unk_142a310_Self_68* p0 = self->field_68;
    Unk_142a310_Local18_0* l0;
    l0 = nullptr;
    Unk_142a090(p0, &l0);
    Unk_142a310_Local18_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_142a310_Local18_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_142a310_Self_68* p2 = self->field_68;
    self->field_68 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_68_48*>(&p2->field_48)->vf3();
    }
    Unk_142a310_Self_70* p3 = self->field_70;
    self->field_70 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_70_48*>(&p3->field_48)->vf3();
    }
    Unk_142a310_Self_b0* p4 = self->field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_142a310_Self_b0*>(self->field_90)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_142a310_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_70_48*>(&p5->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_142a310_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_142a310_Self_58* p7 = self->field_58;
    new (self) Unk_239a418;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_142a310_Self_58_48*>(&p7->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_142a310_Self_58*>(r0);
    }
    return p7;
}
