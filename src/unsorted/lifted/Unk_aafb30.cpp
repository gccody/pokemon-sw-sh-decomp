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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_aafb30_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_aafb30_Self, field_58, 0x58);
struct Unk_ab44e0_Self_50 {
    virtual void* vf0();
};
struct Unk_ab44e0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab44e0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab44e0_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_ab44e0_S0, field_81, 0x81);
struct Unk_ab44e0_Self_70;
struct Unk_ab44e0_Self_78;
struct Unk_ab44e0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_ab44e0_Self_70* field_70;
    Unk_ab44e0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_ab44e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ab44e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ab44e0_Self, field_78, 0x78);
struct Unk_ab44e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab44e0_Self_78, field_48, 0x48);
struct Unk_ab44e0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab44e0_Self_70, field_48, 0x48);
void Unk_14ab040(u64, const u64&, bool);
void* Unk_e86260();
struct Unk_239a418;
void Unk_ab44e0(Unk_239a418*, void*, bool);

// 0x7100aafb30
void Unk_aafb30(void* a0, void* a1, u32 a2) {
    Unk_aafb30_Self* self = static_cast<Unk_aafb30_Self*>(a0);
    if (a2 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        u8 v1 = *(static_cast<u8*>(a1) + static_cast<u64>(v0));
        if (static_cast<u64>(v1) <= 0x5f) {
            Unk_14ab040(
                self->field_58,
                *reinterpret_cast<u64*>(
                    reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x10>*>(self) + v1) + 0x68),
                0);
        }
        u32 v2 = v0 + 1;
        v0 = v2;
    } while (v0 != a2);
}

// 0x7100ab44e0
void Unk_ab44e0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_ab44e0_Self* self = reinterpret_cast<Unk_ab44e0_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_ab44e0_Self_50* p0 = reinterpret_cast<Unk_ab44e0_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_ab44e0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_ab44e0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ab44e0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_ab44e0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_ab44e0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ab44e0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_ab44e0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ab44e0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_ab44e0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ab44e0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_ab44e0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_ab44e0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ab44e0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_ab44e0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ab44e0_Self_70_48*>(&p5->field_48)->vf3();
}
