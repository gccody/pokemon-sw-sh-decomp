// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_122e0f0_Self_58;
struct Unk_122e0f0_Self_60;
struct Unk_122e0f0_Self {
    u8 _0[0x58];
    Unk_122e0f0_Self_58* field_58;
    Unk_122e0f0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122e0f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_122e0f0_Self, field_60, 0x60);
struct Unk_122e0f0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122e0f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_122e0f0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e0f0_Self_60, field_48, 0x48);
struct Unk_122e0f0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e0f0_Self_58, field_48, 0x48);
struct Unk_2419350_0 {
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
    u8 _8[0x40];
};
struct Unk_2419350_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2419350 : Unk_2419350_0, Unk_2419350_48 {
    void vf0();
    Unk_2419350() {}
};
struct Unk_122e160_S0;
struct Unk_122e160_S2;
struct Unk_122e160_S1 {
    u8 _0[0x58];
    Unk_122e160_S0* field_58;
    Unk_122e160_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122e160_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_122e160_S1, field_60, 0x60);
struct Unk_122e160_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122e160_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_122e160_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e160_S2, field_48, 0x48);
struct Unk_122e160_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e160_S0, field_48, 0x48);
struct Unk_122e1d0_S0;
struct Unk_122e1d0_S2;
struct Unk_122e1d0_S1 {
    u8 _0[0x58];
    Unk_122e1d0_S0* field_58;
    Unk_122e1d0_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122e1d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_122e1d0_S1, field_60, 0x60);
struct Unk_122e1d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122e1d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_122e1d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e1d0_S2, field_48, 0x48);
struct Unk_122e1d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e1d0_S0, field_48, 0x48);

// 0x710122e0f0
Unk_122e0f0_Self_58* Unk_122e0f0(void* a0) {
    Unk_122e0f0_Self* self = static_cast<Unk_122e0f0_Self*>(a0);
    new (self) Unk_2419350;
    Unk_122e0f0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_122e0f0_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_122e0f0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_122e0f0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_122e0f0_Self_58*>(r0);
    }
    return p1;
}

// 0x710122e160
Unk_122e160_S0* Unk_122e160(void* a0) {
    Unk_122e160_S1* self = reinterpret_cast<Unk_122e160_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2419350;
    Unk_122e160_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_122e160_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_122e160_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_122e160_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_122e160_S0*>(r0);
    }
    return p1;
}

// 0x710122e1d0
Unk_122e1d0_S0* Unk_122e1d0(void* a0) {
    Unk_122e1d0_S1* self = reinterpret_cast<Unk_122e1d0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2419350;
    Unk_122e1d0_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_122e1d0_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_122e1d0_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_122e1d0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_122e1d0_S0*>(r0);
    }
    return p1;
}
