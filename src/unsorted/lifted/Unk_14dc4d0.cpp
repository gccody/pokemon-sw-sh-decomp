// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e7c1c0;
struct Unk_e7c1d0;
struct Unk_e7c1f0;
struct Unk_14dc4d0_Local28_0;
struct Unk_14dc4d0_Local28 {
    Unk_14dc4d0_Local28() {}
    Unk_14dc4d0_Local28(const Unk_14dc4d0_Local28&);
    Unk_14dc4d0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14dc4d0_Local28, field_0, 0x0);
struct Unk_14dc4d0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x270];
    u8 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_14dc4d0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14dc4d0_Local28_0, field_2c0, 0x2c0);
struct Unk_14dc4d0_Self_a0;
struct Unk_14dc4d0_Self {
    u64 _0[0x14];
    Unk_14dc4d0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14dc4d0_Self, field_a0, 0xa0);
struct Unk_14dc4d0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dc4d0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dc4d0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dc4d0_Self_a0, field_48, 0x48);
struct Unk_14dd5e0_Local28_0;
struct Unk_14dd5e0_Local28 {
    Unk_14dd5e0_Local28() {}
    Unk_14dd5e0_Local28(const Unk_14dd5e0_Local28&);
    Unk_14dd5e0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14dd5e0_Local28, field_0, 0x0);
struct Unk_14dd5e0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x270];
    u8 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_14dd5e0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14dd5e0_Local28_0, field_2c0, 0x2c0);
struct Unk_14dd5e0_Self_18;
struct Unk_14dd5e0_Self {
    u64 _0[0x3];
    Unk_14dd5e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14dd5e0_Self, field_18, 0x18);
struct Unk_14dd5e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dd5e0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dd5e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dd5e0_Self_18, field_48, 0x48);
struct Unk_14df320_Local18_0;
struct Unk_14df320_Local18 {
    Unk_14df320_Local18() {}
    Unk_14df320_Local18(const Unk_14df320_Local18&);
    Unk_14df320_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14df320_Local18, field_0, 0x0);
struct Unk_14df320_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x270];
    u8 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_14df320_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14df320_Local18_0, field_2c0, 0x2c0);
struct Unk_14df320_Self_18;
struct Unk_14df320_Self {
    u64 _0[0x3];
    Unk_14df320_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14df320_Self, field_18, 0x18);
struct Unk_14df320_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14df320_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14df320_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14df320_Self_18, field_48, 0x48);
Unk_14dc4d0_Local28 Unk_14dc330(void*);
bool Unk_e7c1d0_check(const Unk_e7c1d0*);
bool Unk_e7c1f0_check(const Unk_e7c1f0*);
bool Unk_e7c1c0_check(const Unk_e7c1c0*);
Unk_14dd5e0_Local28 Unk_14dd440(void*);
Unk_14df320_Local18 Unk_14df180(void*);

// 0x71014dc4d0
bool Unk_14dc4d0(u64 a0) {
    Unk_14dc4d0_Local28 l0 = Unk_14dc330(&reinterpret_cast<Unk_14dc4d0_Self*>(a0)->field_a0);
    Unk_14dc4d0_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return true;
    }
    bool r0 = Unk_e7c1d0_check(reinterpret_cast<const Unk_e7c1d0*>(p0));
    if (r0 || Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(p0))) {
        p0->field_2c0 = 1;
    }
    bool v0;
    if (Unk_e7c1c0_check(reinterpret_cast<const Unk_e7c1c0*>(p0))) {
        Unk_14dc4d0_Self_a0* p1 = reinterpret_cast<Unk_14dc4d0_Self*>(a0)->field_a0;
        reinterpret_cast<Unk_14dc4d0_Self*>(a0)->field_a0 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14dc4d0_Self_a0_48*>(&p1->field_48)->vf3();
            v0 = true;
        } else {
            v0 = true;
        }
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_14dc4d0_Local28_0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x71014dd5e0
bool Unk_14dd5e0(u64 a0) {
    Unk_14dd5e0_Local28 l0 = Unk_14dd440(&reinterpret_cast<Unk_14dd5e0_Self*>(a0)->field_18);
    Unk_14dd5e0_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return true;
    }
    bool r0 = Unk_e7c1d0_check(reinterpret_cast<const Unk_e7c1d0*>(p0));
    if (r0 || Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(p0))) {
        p0->field_2c0 = 1;
    }
    bool v0;
    if (Unk_e7c1c0_check(reinterpret_cast<const Unk_e7c1c0*>(p0))) {
        Unk_14dd5e0_Self_18* p1 = reinterpret_cast<Unk_14dd5e0_Self*>(a0)->field_18;
        reinterpret_cast<Unk_14dd5e0_Self*>(a0)->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14dd5e0_Self_18_48*>(&p1->field_48)->vf3();
            v0 = true;
        } else {
            v0 = true;
        }
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_14dd5e0_Local28_0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x71014df320
bool Unk_14df320(void* a0) {
    Unk_14df320_Self* self = static_cast<Unk_14df320_Self*>(a0);
    Unk_14df320_Local18 l0 = Unk_14df180(&self->field_18);
    Unk_14df320_Local18_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return true;
    }
    bool r0 = Unk_e7c1d0_check(reinterpret_cast<const Unk_e7c1d0*>(p0));
    if (r0 || Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(l0.field_0))) {
        l0.field_0->field_2c0 = 1;
    }
    bool v0;
    if (!Unk_e7c1c0_check(reinterpret_cast<const Unk_e7c1c0*>(l0.field_0))) {
        v0 = false;
    } else {
        Unk_14df320_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14df320_Self_18_48*>(&p1->field_48)->vf3();
            v0 = true;
        } else {
            v0 = true;
        }
    }
    Unk_14df320_Local18_0* p2 = l0.field_0;
    if (p2 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_14df320_Local18_0_48*>(&p2->field_48)->vf3();
    l0.field_0 = nullptr;
    return v0;
}
