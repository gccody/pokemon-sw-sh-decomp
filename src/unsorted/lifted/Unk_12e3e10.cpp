// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_12e3e10_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e3e10_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e3e10_Self_2b0;
struct Unk_12e3e10_Self {
    u8 _0[0x2b0];
    Unk_12e3e10_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12e3e10_Self, field_2b0, 0x2b0);
struct Unk_12e3e10_Self_2b0_2e8;
struct Unk_12e3e10_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_12e3e10_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12e3e10_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12e3e10_Self_2b0, field_2e8, 0x2e8);
struct Unk_12e3e10_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12e3e10_Self_2b0_2e8, field_48, 0x48);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12e43b0_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12e43b0_Self, field_2b0, 0x2b0);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x71012e3e10
void Unk_12e3e10(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_12e3e10_Self* self = static_cast<Unk_12e3e10_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_12e3e10_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12e3e10_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_12e3e10_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12e3e10_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_12e3e10_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_12e3e10_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_12e3e10_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12e3e10_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_12e3e10_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}

// 0x71012e3f40
bool Unk_12e3f40(void* a0) {
    return *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x6700) < 0x62;
}

// 0x71012e43b0
void Unk_12e43b0(void* a0, u32 a1) {
    Unk_12e43b0_Self* self = static_cast<Unk_12e43b0_Self*>(a0);
    if ((a1 | 2) != 2) {
        return;
    }
    u64 l0;
    l0 = 0x40a8bc4b5ca60901;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}
