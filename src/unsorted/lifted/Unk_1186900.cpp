// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_115a6e0;
struct Unk_115ba20;
struct Unk_115bb40;
struct Unk_239a418;
struct Unk_241c218_Pair;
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
struct Unk_1186900_Self_a0_0;
struct Unk_1186900_Self_a0 {
    Unk_1186900_Self_a0_0* field_0;
    void* field_8;
    bool field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1186900_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1186900_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1186900_Self_a0, field_10, 0x10);
struct Unk_1186900_Self_a0_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1186900_S0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1186900_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1186900_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1186900_S0, field_c0, 0xc0);
struct Unk_1186900_Self {
    u64 _0[0x14];
    Unk_1186900_Self_a0* field_a0;
    Unk_1186900_Self_a0* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1186900_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1186900_Self, field_a8, 0xa8);
struct Unk_1186900_Self_a0_0 {
    u64 _0[0xc];
    Unk_1186900_Self_a0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1186900_Self_a0_0, field_60, 0x60);
struct Unk_27eb1e0_Data {
    u64 _0[0x6];
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_27eb1e0_Data, field_30, 0x30);
struct Unk_27eb210_Data {
    float32x4_t field_0;
    u8 _10[0x20];
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_27eb210_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27eb210_Data, field_30, 0x30);
struct Unk_27eb000_Data {
    u64 _0[0x46];
    float32x4_t field_230;
};
PKMN_OFFSET_ASSERT(Unk_27eb000_Data, field_230, 0x230);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
bool Unk_115ba20_getField3b0(const Unk_115ba20*);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
u8 Unk_115a6f0(const Unk_115a6e0*);
bool Unk_115bb40_getField3b1(const Unk_115bb40*);
float32x4_t Unk_972c70(f32, f32, f32);
extern "C" float atan2f(float, float);
extern Unk_27eb210_Data Unk_27eb210 __attribute__((visibility("hidden")));
extern Unk_27eb1e0_Data Unk_27eb1e0 __attribute__((visibility("hidden")));
extern Unk_27eb000_Data Unk_27eb000 __attribute__((visibility("hidden")));

// 0x7101186900
void Unk_1186900(void* a0) {
    Unk_1186900_Self* self = static_cast<Unk_1186900_Self*>(a0);
    Unk_1186900_Self_a0* p0 = self->field_a0;
    Unk_1186900_Self_a0* p1 = self->field_a8;
    if (p0 == p1) {
        return;
    }
    Unk_1186900_Self_a0* p2 = p0;
    for (;;) {
        if (!p2->field_10) {
            float32x4_t l0;
            if (Unk_115ba20_getField3b0(static_cast<const Unk_115ba20*>(p2->field_8))) {
                l0 = Unk_27eb210.field_30 + Unk_27eb210.field_0;
                Unk_112e920(static_cast<Unk_239a418*>(p2->field_8),
                            *reinterpret_cast<Unk_241c218_Pair*>(&l0));
            } else {
                u8 r0 = Unk_115a6f0(static_cast<const Unk_115a6e0*>(p2->field_8));
                u32 v0 = static_cast<u8>(r0);
                u8 v1 = (Unk_115bb40_getField3b1(static_cast<const Unk_115bb40*>(p2->field_8)) &
                         v0 == 0xfd) == 0
                            ? r0
                            : 1;
                if (v1 == 0xfd) {
                    if (static_cast<void*>(p2 + 1) == p1) {
                        break;
                    }
                    p2 = p2 + 1;
                    continue;
                }
                l0 =
                    reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eb1e0) + 0x60)[v1] +
                    Unk_27eb1e0.field_30;
                Unk_112e920(static_cast<Unk_239a418*>(p2->field_8),
                            *reinterpret_cast<Unk_241c218_Pair*>(&l0));
            }
            Unk_1186900_Self_a0_0* p3 = p2->field_0;
            p2->field_10 = 1 != 0;
            Unk_1186900_S0* p5;
            if (p3 != nullptr) {
                Unk_1186900_Self_a0_0_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r1 = p4->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    Unk_27771c8::Unk_GetType())) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<Unk_1186900_S0*>(reinterpret_cast<u64>(p4) - 0x50);
                    }
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
            float32x4_t v2 = Unk_27eb000.field_230 - p5->field_b0;
            float32x4_t r2 =
                Unk_972c70(atan2f(vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 2)), 0.0f, 0.0f);
            p5->field_c0 = 1 != 0;
            p5->field_a0 = r2;
        }
        if (static_cast<void*>(p2 + 1) == p1) {
            break;
        }
        p2 = p2 + 1;
    }
}
