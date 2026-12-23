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
struct Unk_91b610_Self_50 {
    virtual void* vf0();
};
struct Unk_91b610_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91b610_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91b610_Self_70;
struct Unk_91b610_Self_78;
struct Unk_91b610_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_91b610_Self_70* field_70;
    Unk_91b610_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_91b610_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_91b610_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_91b610_Self, field_78, 0x78);
struct Unk_91b610_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91b610_Self_78, field_48, 0x48);
struct Unk_91b610_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91b610_Self_70, field_48, 0x48);
struct Unk_2444b38 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2445c20 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444b38::Unk_GetType());
        return &type;
    }
};
struct Unk_91b7c0_Self_50 {
    virtual void* vf0();
};
struct Unk_91b7c0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91b7c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91b7c0_Self_70;
struct Unk_91b7c0_Self_78;
struct Unk_91b7c0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_91b7c0_Self_70* field_70;
    Unk_91b7c0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_91b7c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_91b7c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_91b7c0_Self, field_78, 0x78);
struct Unk_91b7c0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91b7c0_Self_78, field_48, 0x48);
struct Unk_91b7c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91b7c0_Self_70, field_48, 0x48);
void Unk_14e1a30(u64, bool);
struct Unk_239a418;
void Unk_91b610(Unk_239a418*, bool);
void Unk_91b7c0(Unk_239a418*, bool);

// 0x710091b610
void Unk_91b610(Unk_239a418* a0, bool a1) {
    Unk_91b610_Self* self = reinterpret_cast<Unk_91b610_Self*>(a0);
    Unk_91b610_Self_50* p0 = reinterpret_cast<Unk_91b610_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2445c20::Unk_GetType())) {
        Unk_14e1a30(reinterpret_cast<u64>(p0) - 0x50, false);
    }
    Unk_91b610_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_91b610_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_91b610_Self_78_48*>(&p1->field_48)->vf3();
        Unk_91b610_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_91b610_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_91b610(reinterpret_cast<Unk_239a418*>(p2), true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_91b610_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_91b610_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_91b610_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_91b610_Self_70_48*>(&p3->field_48)->vf3();
    Unk_91b610_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_91b610_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_91b610(reinterpret_cast<Unk_239a418*>(p4), true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_91b610_Self_70_48*>(&p4->field_48)->vf3();
}

// 0x710091b7c0
void Unk_91b7c0(Unk_239a418* a0, bool a1) {
    Unk_91b7c0_Self* self = reinterpret_cast<Unk_91b7c0_Self*>(a0);
    Unk_91b7c0_Self_50* p0 = reinterpret_cast<Unk_91b7c0_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2445c20::Unk_GetType())) {
        Unk_14e1a30(reinterpret_cast<u64>(p0) - 0x50, true);
    }
    Unk_91b7c0_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_91b7c0_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_91b7c0_Self_78_48*>(&p1->field_48)->vf3();
        Unk_91b7c0_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_91b7c0_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_91b7c0(reinterpret_cast<Unk_239a418*>(p2), true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_91b7c0_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_91b7c0_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_91b7c0_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_91b7c0_Self_70_48*>(&p3->field_48)->vf3();
    Unk_91b7c0_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_91b7c0_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_91b7c0(reinterpret_cast<Unk_239a418*>(p4), true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_91b7c0_Self_70_48*>(&p4->field_48)->vf3();
}
