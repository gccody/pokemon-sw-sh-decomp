// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f4bc30_Self_50 {
    virtual void* vf0();
};
struct Unk_f4bc30_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4bc30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4bc30_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_f4bc30_S0, field_81, 0x81);
struct Unk_f4bc30_Self_70;
struct Unk_f4bc30_Self_78;
struct Unk_f4bc30_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_f4bc30_Self_70* field_70;
    Unk_f4bc30_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f4bc30_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f4bc30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f4bc30_Self, field_78, 0x78);
struct Unk_f4bc30_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4bc30_Self_78, field_48, 0x48);
struct Unk_f4bc30_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4bc30_Self_70, field_48, 0x48);
struct Unk_f4cff0_Self_50 {
    virtual void* vf0();
};
struct Unk_f4cff0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4cff0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4cff0_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_f4cff0_S0, field_81, 0x81);
struct Unk_f4cff0_Self_70;
struct Unk_f4cff0_Self_78;
struct Unk_f4cff0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_f4cff0_Self_70* field_70;
    Unk_f4cff0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f4cff0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f4cff0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f4cff0_Self, field_78, 0x78);
struct Unk_f4cff0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4cff0_Self_78, field_48, 0x48);
struct Unk_f4cff0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4cff0_Self_70, field_48, 0x48);
void* Unk_e86260();
struct Unk_239a418;
void Unk_f4bc30(Unk_239a418*, void*, bool);
void Unk_f4cff0(Unk_239a418*, void*, bool);

// 0x7100f4bc30
void Unk_f4bc30(Unk_239a418* a0, void* a1, bool a2) {
    Unk_f4bc30_Self* self = reinterpret_cast<Unk_f4bc30_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_f4bc30_Self_50* p0 = reinterpret_cast<Unk_f4bc30_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_f4bc30_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_f4bc30_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4bc30_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f4bc30_Self_78_48*>(&p2->field_48)->vf3();
        Unk_f4bc30_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f4bc30_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_f4bc30(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f4bc30_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_f4bc30_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4bc30_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_f4bc30_Self_70_48*>(&p4->field_48)->vf3();
    Unk_f4bc30_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f4bc30_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_f4bc30(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4bc30_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x7100f4cff0
void Unk_f4cff0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_f4cff0_Self* self = reinterpret_cast<Unk_f4cff0_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_f4cff0_Self_50* p0 = reinterpret_cast<Unk_f4cff0_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_f4cff0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_f4cff0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4cff0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f4cff0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_f4cff0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f4cff0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_f4cff0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f4cff0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_f4cff0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4cff0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_f4cff0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_f4cff0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f4cff0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_f4cff0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4cff0_Self_70_48*>(&p5->field_48)->vf3();
}
