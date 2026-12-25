// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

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
struct Unk_c89100_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_d893e0_Local180_0;
struct Unk_d893e0_Local180 {
    Unk_d893e0_Local180_0* field_0;
    u8 _8[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_d893e0_Local180, field_0, 0x0);
struct Unk_d893e0_Local180_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d893e0_Local80 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_d893e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d893e0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d893e0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d893e0_Local80, field_30, 0x30);
struct Unk_d893e0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*);
};
struct Unk_d893e0_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, void*, f32);
};
struct Unk_d893e0_Self {
    u64 _0[0x16];
    void* field_b0;
    u8 _b8[0x10];
    Unk_d893e0_Self_c8* field_c8;
    u8 _d0[0x8];
    Unk_d893e0_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_d893e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d893e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d893e0_Self, field_d8, 0xd8);
struct Unk_d893e0_Local180_0 {
    u64 _0[0xc];
    Unk_d893e0_Local180_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d893e0_Local180_0, field_60, 0x60);
struct Unk_d893e0_S0 {
    u64 _0[0x16];
    u8 field_b0[0x31c];
    f32 field_3cc;
};
PKMN_OFFSET_ASSERT(Unk_d893e0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d893e0_S0, field_3cc, 0x3cc);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_d893e0_Local180 Unk_ca8e20(void*);
Unk_c89100_Matrix4 Unk_c89100(void*);
void Unk_c81100(void*, void*);

// 0x7100d893e0
void Unk_d893e0(void* a0, u32 a1) {
    Unk_d893e0_Self* self = static_cast<Unk_d893e0_Self*>(a0);
    Unk_d893e0_Local80 l1;
    Unk_d893e0_Local180 l0 = Unk_ca8e20(self->field_b0);
    Unk_d893e0_Local180_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_d893e0_Local180_0_60* p1 = p0->field_60;
        Unk_d893e0_S0* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23de150::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_d893e0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        Unk_Release(l0.field_0);
        if (p2 != nullptr) {
            Unk_c89100_Matrix4 r2 = Unk_c89100(p2);
            l1.field_0 = r2.field_0;
            l1.field_10 = r2.field_10;
            l1.field_20 = r2.field_20;
            memset(&l0, 0, 0x100);
            l1.field_30 = r2.field_30;
            auto* q0 = p2->field_b0;
            Unk_c81100(&l0, &l1);
            Unk_d893e0_Local180* p3 = a1 == 0 ? &l0 : nullptr;
            self->field_c8->vf6(q0, p3);
            self->field_d8->vf9(p2->field_b0, p3, p2->field_3cc);
            return;
        }
        return;
    }
}
