// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_11364b0;
struct Unk_11364c0;
struct Unk_11365d0;
struct Unk_1139f10_Self;
struct Unk_241b640;
struct Unk_27e9f48;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11adcd0_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11adcd0_Self, field_b0, 0xb0);
struct Unk_11adcd0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11adcd0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11adcd0_Return, field_8, 0x8);
struct Unk_11addd0_Self {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11addd0_Self, field_d0, 0xd0);
struct Unk_11addd0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11addd0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11addd0_Return, field_8, 0x8);
struct Unk_11ae560_Self {
    u32 _0[0x5d];
    s32 field_174;
};
PKMN_OFFSET_ASSERT(Unk_11ae560_Self, field_174, 0x174);
struct Unk_11ae560_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ae560_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ae560_Local40, field_8, 0x8);
struct Unk_11ae560_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ae560_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ae560_S0, field_48, 0x48);
struct Unk_11ae560_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ae560_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ae560_Return, field_8, 0x8);
void Unk_11aea20(void*);
bool Unk_11364c0_getField30c(const Unk_11364c0*);
void* Unk_1197110(Unk_241b640*);
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
float32x4_t* Unk_11635b0(Unk_241b640*);
f32 Unk_1176e00(void*);
void* Unk_11364b0_getField360(const Unk_11364b0*);
void Unk_116d920(void*, u32);
void Unk_11973d0(void*, u64, u32);
extern Unk_1f2da68_Data Unk_1f2da68;
bool Unk_11ae6b0(void*, f32);
void Unk_113aaa0(Unk_1139f10_Self*, u32);
void Unk_116c3e0(void*, bool);
void Unk_116f1d0(void*, u32);
void* Unk_11365d0_getField450Ptr(Unk_11365d0*);
template <class T0>
bool Unk_IsKind(const Unk_239a418_Type*);
void* Unk_11971e0(Unk_241b640*);
float32x4_t Unk_115b870(void*);
void Unk_11706e0(void*, void*);
void Unk_1162de0(void*, void*);
extern void* Unk_27ea710;

// 0x71011adcd0
Unk_11adcd0_Return Unk_11adcd0(void* a0) {
    Unk_11adcd0_Self* self = static_cast<Unk_11adcd0_Self*>(a0);
    Unk_11aea20(self);
    bool r0 = Unk_11364c0_getField30c(
        static_cast<const Unk_11364c0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    if (!r0 && Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3)) {
        void* p0 = &self->field_b0;
        float32x4_t v0 = *Unk_11635b0(reinterpret_cast<Unk_241b640*>(self)) - self->field_b0;
        float32x4_t v1 = v0 * v0;
        float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
        float32x2_t v3 = vpadd_f32(v2, v2);
        f32 v4 = Unk_1176e00(Unk_11364b0_getField360(static_cast<const Unk_11364b0*>(
                     Unk_1197110(reinterpret_cast<Unk_241b640*>(self))))) +
                 2e+02f + 5.0f;
        f32 v5 = v4 * v4;
        void* r1 = Unk_11971b0(reinterpret_cast<Unk_241b640*>(self));
        if (vget_lane_f32(v3, 0) < v5) {
            Unk_116d920(r1, 1);
            return {0xbd69936f2e2ebaf0, 0};
        }
        Unk_116d920(r1, 3);
        Unk_11973d0(self, reinterpret_cast<u64>(p0), 3);
    }
    u64 v6 = Unk_1f2da68.field_0;
    u64 v7 = Unk_1f2da68.field_8;
    return {v6, v7};
}

// 0x71011addd0
Unk_11addd0_Return Unk_11addd0(void* a0) {
    Unk_11addd0_Self* self = static_cast<Unk_11addd0_Self*>(a0);
    if (Unk_11ae6b0(self, 3e+01f)) {
        return {0x80b38d0e6d050f51, 0};
    }
    Unk_11aea20(self);
    if (Unk_11364c0_getField30c(
            static_cast<const Unk_11364c0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))))) {
        return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
    }
    Unk_113aaa0(static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                3);
    Unk_116c3e0(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), false);
    self->field_d0 = 0;
    return {0xdf86b57fbd274005, 0};
}

// 0x71011ae560
Unk_11ae560_Return Unk_11ae560(void* a0) {
    Unk_11ae560_Self* self = static_cast<Unk_11ae560_Self*>(a0);
    Unk_116f1d0(Unk_11365d0_getField450Ptr(
                    static_cast<Unk_11365d0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)))),
                3);
    ++self->field_174;
    void* p0 = Unk_27ea710;
    Unk_11ae560_S0* p2;
    if (p0 != nullptr) {
        Unk_11ae560_S0* p1 = Unk_LockIf<Unk_11ae560_S0, Unk_IsKind<Unk_27e9f48>>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    void* r0 = Unk_11971e0(reinterpret_cast<Unk_241b640*>(self));
    Unk_11ae560_Local40 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = Unk_115b870(p2);
    Unk_11706e0(r0, &l0);
    if (self->field_174 >= 0x3d) {
        Unk_116f1d0(Unk_11365d0_getField450Ptr(static_cast<Unk_11365d0*>(
                        Unk_1197110(reinterpret_cast<Unk_241b640*>(self)))),
                    0xd);
        l0.field_0 = 0x64311db78587feba;
        l0.field_8 = 0;
        Unk_1162de0(self, &l0);
    }
    u64 v0 = Unk_1f2da68.field_0;
    u64 v1 = Unk_1f2da68.field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11ae560_S1*>(&p2->field_48)->vf3();
        return {v0, v1};
    }
    return {v0, v1};
}
