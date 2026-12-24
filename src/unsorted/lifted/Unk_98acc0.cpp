// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_23f4318 {
    __attribute__((used)) static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x60];
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x60];
    f32 field_190;
    u8 _194[0xc];
    float32x4_t field_1a0;
    s32 field_1b0;
    s32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_1b4, 0x1b4);
void Unk_9ab610(void*, void*, f32);
void Unk_9ab6c0(void*, void*);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x710098acc0
// (Unk_23f4318::Unk_GetType, in its class: `used`, the copy is from a TU that calls it out of line)

// 0x7100990010
void Unk_990010(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_1b0;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_1b4;
    u32 v2 = v0 + a1;
    static_cast<Unk_23c44f8*>(a0)->field_1b0 = v1 < static_cast<s32>(v2) ? v1 : v2;
    float32x4_t l0;
    Unk_9ab610(static_cast<Unk_23c44f8*>(a0)->field_80, &l0,
               static_cast<Unk_23c44f8*>(a0)->field_190);
    float32x4_t l1;
    Unk_9ab6c0(static_cast<Unk_23c44f8*>(a0)->field_80, &l1);
    float32x4_t v3 = l1;
    f32 v4 = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    float32x4_t r0 = Unk_972c70(v4 * vgetq_lane_f32(v3, 1), v4 * vgetq_lane_f32(v3, 0),
                                v4 * vgetq_lane_f32(v3, 2));
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    float32x4_t v5 = Unk_Rotate(static_cast<Unk_23c44f8*>(a0)->field_1a0, r0);
    float32x4_t l2;
    l2 = l0 + v5;
    reinterpret_cast<void (*)(void*, void*)>(static_cast<Unk_23c44f8*>(a0)->field_90)(p0, &l2);
    reinterpret_cast<void (*)(void*, void*)>(static_cast<Unk_23c44f8*>(a0)->field_110)(
        static_cast<Unk_23c44f8*>(a0)->field_130, &l1);
    if (static_cast<Unk_23c44f8*>(a0)->field_1b0 < static_cast<Unk_23c44f8*>(a0)->field_1b4) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}
