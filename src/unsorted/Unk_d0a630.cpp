// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_c63670;
struct Unk_deb970_Owner;
namespace field {
namespace content {
struct HaxeSymbolPokemonObject;
}
}  // namespace field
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d0a630_Self_b10_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Self_b10_80_60, field_110, 0x110);
struct Unk_d0a630_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0a630_Local40, field_8, 0x8);
struct Unk_d0a630_Self_350;
struct Unk_d0a630_Self_b10;
struct Unk_d0a630_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0xdf];
    u64 field_1a0;
    u8 _1a8[0x1a8];
    Unk_d0a630_Self_350* field_350;
    u8 _358[0x184];
    f32 field_4dc;
    u8 _4e0[0x3b0];
    u32 field_890;
    u8 _894[0x1dc];
    float32x4_t field_a70;
    u8 _a80[0x90];
    Unk_d0a630_Self_b10* field_b10;
    u8 _b18[0x9];
    bool field_b21;
    u8 field_b22;
    u8 _b23[0x1];
    u32 field_b24;
    u8 _b28[0x88];
    u8 field_bb0;
    u8 _bb1[0x7];
    u8 field_bb8;
    u8 field_bb9;
    u8 _bba[0x5e];
    u8 field_c18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_b21, 0xb21);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_b22, 0xb22);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_b24, 0xb24);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_bb9, 0xbb9);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self, field_c18, 0xc18);
struct Unk_d0a630_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d0a630_S0 {
    u64 _0[0xc];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_S0, field_60, 0x60);
struct Unk_d0a630_Self_b10_80;
struct Unk_d0a630_Self_b10 {
    u64 _0[0x10];
    Unk_d0a630_Self_b10_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Self_b10, field_80, 0x80);
struct Unk_d0a630_Self_b10_80 {
    u64 _0[0xc];
    Unk_d0a630_Self_b10_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Self_b10_80, field_60, 0x60);
struct Unk_d0a630_Self_350_80;
struct Unk_d0a630_Self_350 {
    u64 _0[0x10];
    Unk_d0a630_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Self_350, field_80, 0x80);
struct Unk_d0a630_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d0a630_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0a630_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d0a630_Self_350_80, field_60, 0x60);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
bool Unk_e38770(const u64& name, const float32x4_t& position);
void Unk_deb990(field::content::HaxeSymbolPokemonObject*, Unk_deb970_Owner*);
void Unk_dee680(void*, u64);
void Unk_c63670_set(const Unk_c63670*, bool);
extern void* Unk_27e0720;

inline Unk_d0a630_S0* Unk_d0a630_Shown(Unk_d0a630_Self_350* owner) {
    Unk_239a418_Ref<Unk_d0a630_Self_350_80> held(
        reinterpret_cast<const Unk_239a418_Ref<Unk_d0a630_Self_350_80>&>(owner->field_80));
    if (held.m_ptr == nullptr)
        return nullptr;
    Unk_d0a630_Self_350_80_60* shown = held.m_ptr->field_60;
    if (shown == nullptr ||
        !Unk_IsKind(static_cast<Unk_239a418_Type*>(shown->vf0()), Unk_23991b0::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_d0a630_S0*>(reinterpret_cast<u64>(shown) - 0x50);
}

// 0x7100d0a630
void Unk_d0a630(void* a0) {
    Unk_d0a630_Self* self = static_cast<Unk_d0a630_Self*>(a0);
    if (self->field_bb0 == 0) {
        Unk_d0a630_Self_b10* p0 = self->field_b10;
        if (p0 != nullptr) {
            Unk_d0a630_Self_b10_80* p1 = p0->field_80;
            if (p1 != nullptr) {
                Unk_d0a630_Self_b10_80_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r0 = p2->vf0();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                   Unk_2399268::Unk_GetType()) &&
                        p2->field_110 != 0) {
                        u64 v0 = self->field_b0;
                        u64 v1 = self->field_b8;
                        u64 l1;
                        Unk_d0a630_Local40 l0;
                        l0.field_0 = v0;
                        l0.field_8 = v1;
                        float32x4_t v2 = self->field_a70;
                        float32x4_t v3 = *reinterpret_cast<float32x4_t*>(&l0);
                        float32x4_t v4 = vsetq_lane_f32(0.0f, v2 - v3, 1);
                        f32 v5 = self->field_4dc + 1e+01f;
                        float32x4_t v7;
                        if (!(Unk_Sum(v4 * v4) <= v5 * v5)) {
                            float32x4_t v6 = Unk_Normalize(v4);
                            v7 = v3 + v6 * vdupq_n_f32(v5);
                        } else {
                            float32x4_t v8 = vsetq_lane_f32(0.0f, v3, 3);
                            v7 = vsetq_lane_f32(vgetq_lane_f32(v2, 2),
                                                vsetq_lane_f32(vgetq_lane_f32(v2, 0), v8, 0), 2);
                        }
                        *reinterpret_cast<float32x4_t*>(&l0) = v7;
                        l1 = self->field_1a0;
                        if (Unk_e38770(l1, *reinterpret_cast<float32x4_t*>(&l0))) {
                            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(
                                reinterpret_cast<u8*>(self) + 0xb0)) =
                                reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0));
                            self->field_c0 = 1;
                            return;
                        }
                        self->field_b22 = 1;
                        return;
                    }
                }
            }
        }
    }
    Unk_d0a630_Self_350* p3 = self->field_350;
    if (p3 != nullptr) {
        if (Unk_d0a630_S0* p6 = Unk_d0a630_Shown(p3)) {
            p6->field_60 = 1;
        }
    }
    Unk_deb990(reinterpret_cast<field::content::HaxeSymbolPokemonObject*>(self->field_c18),
               reinterpret_cast<Unk_deb970_Owner*>(self));
    Unk_dee680(Unk_27e0720, reinterpret_cast<u64>(self));
    self->field_b21 = false;
    self->field_b24 = 0;
    if (self->field_bb8 != 0 && self->field_bb9 != 0) {
        Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self), true);
    }
    self->field_890 = 1;
}
