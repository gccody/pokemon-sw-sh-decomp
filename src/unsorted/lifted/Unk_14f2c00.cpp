// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
Unk_239a418_Type* Unk_e86260();
struct Unk_14f2c00_Self_50 {
    virtual void* vf0();
};
struct Unk_14f2c00_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2c00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2c00_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f2c00_S0, field_10, 0x10);
struct Unk_14f2c00_Self_70;
struct Unk_14f2c00_Self_78;
struct Unk_14f2c00_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14f2c00_Self_70* field_70;
    Unk_14f2c00_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14f2c00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f2c00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f2c00_Self, field_78, 0x78);
struct Unk_14f2c00_S1 {
    u64 _0[0x9];
    Unk_14f2c00_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2c00_S1, field_48, 0x48);
struct Unk_14f2c00_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2c00_Self_78, field_48, 0x48);
struct Unk_14f2c00_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2c00_Self_70, field_48, 0x48);
struct Unk_2444b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
void Unk_14f2e00(void*, void*);

// 0x71014f2c00
void Unk_14f2c00(Unk_239a418* a0, void* a1, bool a2) {
    Unk_14f2c00_Self* self = reinterpret_cast<Unk_14f2c00_Self*>(a0);
    void*** p1_ = static_cast<void***>(a1);
    Unk_14f2c00_Self_50* p0 = reinterpret_cast<Unk_14f2c00_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2444b38::Unk_GetType())) {
        void* p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) - 0x50);
        void* p2 = **p1_;
        void* l0;
        l0 = p1;
        reinterpret_cast<void (*)(u64)>(
            reinterpret_cast<Unk_14f2c00_S1*>(reinterpret_cast<u64>(p0) - 0x50)
                ->field_48->field_10)(reinterpret_cast<u64>(p0) - 0x50 + 0x48);
        Unk_14f2e00(p2, &l0);
        Unk_Release(l0);
    }
    Unk_14f2c00_Self_78* p3 = self->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14f2c00_Self_78_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_14f2c00_Self_78_48*>(&p3->field_48)->vf3();
        Unk_14f2c00_Self_78* p4 = self->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_14f2c00_Self_78_48*>(&p4->field_48)->vf2();
        }
        Unk_14f2c00(reinterpret_cast<Unk_239a418*>(p4), p1_, true);
        if (p4 != nullptr) {
            reinterpret_cast<Unk_14f2c00_Self_78_48*>(&p4->field_48)->vf3();
        }
    }
    if (!a2) {
        return;
    }
    Unk_14f2c00_Self_70* p5 = self->field_70;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2c00_Self_70_48*>(&p5->field_48)->vf2();
    reinterpret_cast<Unk_14f2c00_Self_70_48*>(&p5->field_48)->vf3();
    Unk_14f2c00_Self_70* p6 = self->field_70;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14f2c00_Self_70_48*>(&p6->field_48)->vf2();
    }
    Unk_14f2c00(reinterpret_cast<Unk_239a418*>(p6), p1_, true);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14f2c00_Self_70_48*>(&p6->field_48)->vf3();
    }
}
