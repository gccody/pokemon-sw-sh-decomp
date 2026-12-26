// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_12d64f0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d64f0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d64f0_Self_2b0;
struct Unk_12d64f0_Self {
    u8 _0[0x2b0];
    Unk_12d64f0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12d64f0_Self, field_2b0, 0x2b0);
struct Unk_12d64f0_Self_2b0_2e8;
struct Unk_12d64f0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_12d64f0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12d64f0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12d64f0_Self_2b0, field_2e8, 0x2e8);
struct Unk_12d64f0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d64f0_Self_2b0_2e8, field_48, 0x48);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12d6800_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12d6800_Self, field_2b0, 0x2b0);
struct Unk_12d6970_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d6970_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d6970_Self_2b0;
struct Unk_12d6970_Self {
    u8 _0[0x2b0];
    Unk_12d6970_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12d6970_Self, field_2b0, 0x2b0);
struct Unk_12d6970_Self_2b0_2e8;
struct Unk_12d6970_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_12d6970_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12d6970_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12d6970_Self_2b0, field_2e8, 0x2e8);
struct Unk_12d6970_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d6970_Self_2b0_2e8, field_48, 0x48);
struct Unk_12d7e50_Self {
    u8 _0[0x5e8];
    void* field_5e8;
    u8 _5f0[0x18];
    void* field_608;
    u8 _610[0x18];
    void* field_628;
    u8 _630[0x19];
    u8 field_649;
};
PKMN_OFFSET_ASSERT(Unk_12d7e50_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12d7e50_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12d7e50_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12d7e50_Self, field_649, 0x649);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
struct Unk_23a0ed0;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_12e1760(void*);

// 0x71012d64f0
void Unk_12d64f0(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_12d64f0_Self* self = static_cast<Unk_12d64f0_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_12d64f0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12d64f0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_12d64f0_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12d64f0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_12d64f0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_12d64f0_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_12d64f0_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12d64f0_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_12d64f0_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}

// 0x71012d6800
void Unk_12d6800(void* a0, u32 a1) {
    Unk_12d6800_Self* self = static_cast<Unk_12d6800_Self*>(a0);
    if ((a1 | 2) != 2) {
        return;
    }
    u64 l0;
    l0 = 0x40a8bc4b5ca60901;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}

// 0x71012d6970
void Unk_12d6970(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_12d6970_Self* self = static_cast<Unk_12d6970_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a2;
    void* p0 = *p3_;
    Unk_12d6970_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12d6970_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_12d6970_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12d6970_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d080(static_cast<Unk_23a0ed0*>(p0), a1, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_12d6970_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d080(static_cast<Unk_23a0ed0*>(p0), a1, nullptr);
    }
    reinterpret_cast<Unk_12d6970_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_12d6970_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12d6970_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l0), 0xa);
        reinterpret_cast<Unk_12d6970_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l0), 0xa);
}

// 0x71012d7e50
void Unk_12d7e50(void* a0) {
    Unk_12d7e50_Self* self = static_cast<Unk_12d7e50_Self*>(a0);
    void* p1;
    if (self->field_649 != 0) {
        void* p0 = self->field_5e8;
        if (p0 == nullptr) {
            return;
        }
        p1 = p0;
    } else {
        void* p2 = self->field_608;
        if (p2 != nullptr) {
            Unk_12e1760(p2);
        }
        void* p3 = self->field_628;
        if (p3 == nullptr) {
            return;
        }
        p1 = p3;
    }
    Unk_12e1760(p1);
}
