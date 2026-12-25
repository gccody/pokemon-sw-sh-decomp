// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_11364d0_Vector;
struct Unk_1139f10_Self;
struct Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_765ab0;
struct Unk_ead0f0_Random;
struct Unk_1189ee0_Arg1 {
    u64 _0[0x2];
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1189ee0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1189ee0_Arg1, field_18, 0x18);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_27eb1f0_Data {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_c, 0xc);
struct Unk_1189ee0_Self {
    u64 _0[0x1c];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1189ee0_Self, field_e0, 0xe0);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
float32x4_t Unk_972c70(f32, f32, f32);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
u32 Unk_765ab0_call(const Unk_765ab0*);
void* Unk_1108730_getField58(const Unk_1108730*);
void Unk_1138460(Unk_1139f10_Self*);
void Unk_11380a0(void*);
extern Unk_27eb1f0_Data Unk_27eb1f0 __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern float32x4_t Unk_27eb210 __attribute__((visibility("hidden")));

// 0x7101189ee0
void Unk_1189ee0(void* a0, void* a1) {
    Unk_1189ee0_Self* self = static_cast<Unk_1189ee0_Self*>(a0);
    Unk_1189ee0_Arg1* p1_ = static_cast<Unk_1189ee0_Arg1*>(a1);
    float32x4_t v8;
    float32x4_t v9;
    do {
        f32 v0 = Unk_27eb1f0.field_0;
        f32 v1 = Unk_27eb1f0.field_4;
        Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
        void* p1 = p0->field_98;
        f32 r0 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(p1), v1 - v0);
        f32 v2 = Unk_27eb1f0.field_0;
        f32 v3 = r0 + v2;
        Unk_24ba5a8_Data_0* p2 = Unk_24ba5a8;
        f32 v4 = Unk_27eb1f0.field_8;
        f32 v5 = Unk_27eb1f0.field_c;
        void* p3 = p2->field_98;
        f32 r1 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(p3), v5 - v4);
        f32 v6 = Unk_27eb1f0.field_8;
        f32 v7 = r1 + v6;
        v8 = self->field_e0;
        v9 = vcombine_f32(float32x2_t{v3, 0.0f}, float32x2_t{v7, 0.0f});
    } while (Unk_Length(v8 - v9) < 6e+02f);
    float32x4_t v10 = Unk_27eb210;
    float32x4_t l0;
    l0 = v9 + v10;
    void* p4 = p1_->field_10;
    Unk_112e920(static_cast<Unk_239a418*>(p4), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
    p1_->field_18 = 1;
    Unk_24ba5a8_Data_0* p5 = Unk_24ba5a8;
    void* p6 = p5->field_98;
    f32 v11 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(p6), 1.0f) * 3.1415927f;
    void* p7 = p1_->field_10;
    float32x4_t l1;
    l1 = Unk_972c70(v11 + v11, 0.0f, 0.0f);
    Unk_112e750(static_cast<Unk_241b710_Self*>(p7), *reinterpret_cast<Unk_11364d0_Vector*>(&l1));
    void* p8 = p1_->field_10;
    void* p9 = *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p8));
    u32 r2 = Unk_765ab0_call(static_cast<const Unk_765ab0*>(
        Unk_1108730_getField58(static_cast<const Unk_1108730*>(p9))));
    if (r2 == 3) {
        void* p10 = p1_->field_10;
        Unk_1138460(static_cast<Unk_1139f10_Self*>(p10));
        return;
    }
    if (r2 != 2) {
        return;
    }
    void* p11 = p1_->field_10;
    Unk_11380a0(p11);
}
