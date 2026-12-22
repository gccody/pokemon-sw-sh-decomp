// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_5cfad0_Literal;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_1135bb0_Self {
    u8 _0[0x30d];
    u8 field_30d;
    u8 _30e[0x32];
    u64 field_340;
    u8 field_348;
    u8 _349[0x7];
    float32x4_t field_350;
    u8 _360[0x4b8];
    void* field_818;
};
PKMN_OFFSET_ASSERT(Unk_1135bb0_Self, field_30d, 0x30d);
PKMN_OFFSET_ASSERT(Unk_1135bb0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1135bb0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1135bb0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1135bb0_Self, field_818, 0x818);
struct Unk_1135bb0_Result;
struct Unk_1135bb0_Arg1_0 {
    virtual Unk_1135bb0_Result* vf0(u32, f32, f32, float32x4_t);
};
struct Unk_1135bb0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1135bb0_Result, field_8, 0x8);
struct Unk_1138ab0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1138ab0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2419ad0;
struct Unk_1138ab0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1138ab0_Self_68;
struct Unk_1138ab0_Self {
    u64 _0[0xd];
    Unk_1138ab0_Self_68* field_68;
    u8 _70[0x300];
    u8 field_370[0xe0];
    u8 field_450[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1138ab0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1138ab0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1138ab0_Self, field_450, 0x450);
struct Unk_1138ab0_Self_68 {
    u64 _0[0xc];
    Unk_1138ab0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1138ab0_Self_68, field_60, 0x60);
struct Unk_1138ab0_Local60_18;
struct Unk_1138ab0_Local60_20;
struct Unk_1138ab0_Local60 {
    void* field_0;
    const char* field_8;
    const char* field_10;
    Unk_1138ab0_Local60_18* field_18;
    Unk_1138ab0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60, field_20, 0x20);
struct Unk_1138ab0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60_20, field_48, 0x48);
struct Unk_1138ab0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1138ab0_Local60_18, field_48, 0x48);
struct Unk_2419d80_Data {
    u64 _0[0x33];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2419d80_Data, field_198, 0x198);
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Key, field_0, 0x0);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
bool Unk_11611a0(u64);
bool Unk_1161550(void*);
void Unk_1135cf0(void*, void*);
float32x4_t Unk_11710c0(void*);
void Unk_1135fd0(void*);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_116c300(void*);
void Unk_116f1c0_call(void*);
Unk_1138ab0_Local60 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_1132280(Unk_2419ad0*, Unk_1132310_Key);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);
extern Unk_2419d80_Data Unk_2419d80;

// 0x7101135bb0
void Unk_1135bb0(void* a0, void* a1) {
    Unk_1135bb0_Self* self = static_cast<Unk_1135bb0_Self*>(a0);
    Unk_1135bb0_Arg1_0** p1_ = static_cast<Unk_1135bb0_Arg1_0**>(a1);
    float32x4_t l0;
    float32x4_t r0;
    float32x4_t v0;
    float32x2_t v1;
    float32x2_t v2;
    float32x4_t v3;
    f32 v4;
    f32 v5;
    f32 v6;
label0:;
    if (Unk_11611a0(reinterpret_cast<u64>(self))) {
    label1:;
        if (!Unk_1161550(self)) {
        label2:;
            Unk_1135cf0(self, p1_);
            if (self->field_348 != 0) {
            label3:;
                self->field_348 = 0;
                r0 = Unk_11710c0(self->field_818);
                v0 = r0 * r0;
                v1 = vget_high_f32(v0) + vget_low_f32(v0);
                v2 = vpadd_f32(v1, v1);
                v3 = vsqrtq_f32(vcombine_f32(v2, v2));
                if (vgetq_lane_f32(v3, 0) == 0.0f) {
                label4:;
                    Unk_1135fd0(self);
                label5:;
                    return;
                }
            label6:;
                v4 = 3.1415927f / *reinterpret_cast<f32*>(reinterpret_cast<u8*>(self) +
                                                          (self->field_30d == 0 ? 0x330 : 0x334));
                v5 = __builtin_fabsf(v4);
                v6 = v5 *
                     (vgetq_lane_f32(v3, 0) /
                      static_cast<f32>(
                          static_cast<f64>((*p1_)->vf0(1, v4, 3.1415927f, v0)->field_8) /
                          1000000000.0)) /
                     1.5707964f;
                if (v6 > 5e+02f) {
                label7:;
                    l0 = r0 * vdupq_n_f32(5e+02f / v6) + self->field_350;
                    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                                *reinterpret_cast<Unk_241c218_Pair*>(&l0));
                }
            }
        label8:;
            self->field_340 = 0;
            Unk_1135fd0(self);
            return;
        }
    label9:;
        return;
    }
label10:;
}

// 0x7101138ab0
u64 Unk_1138ab0(void* a0) {
    Unk_1138ab0_Self* self = static_cast<Unk_1138ab0_Self*>(a0);
    Unk_116c300(self->field_370);
    Unk_116f1c0_call(self->field_450);
    Unk_1138ab0_Local60 l0 =
        Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(Unk_2419d80.field_198));
    Unk_1138ab0_Local60* p0 =
        reinterpret_cast<Unk_1138ab0_Local60*>(reinterpret_cast<u8*>(&l0) + 0x8);
    void* p1 = (l0.field_18 == nullptr ? &l0 : p0)->field_0;
    u32 v0 = l0.field_18 == nullptr;
    if (l0.field_18 != nullptr) {
        Unk_Release(l0.field_0);
    }
    Unk_1138ab0_Local60_20* p2 = l0.field_20;
    l0.field_8 = reinterpret_cast<const char*>(0xcbf29ce484222645);
    l0.field_0 = nullptr;
    l0.field_18 = nullptr;
    l0.field_10 = "";
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1138ab0_Local60_20_48*>(&p2->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    Unk_1138ab0_Self_68* p3 = self->field_68;
    void* p5;
    if (p3 != nullptr) {
        Unk_1138ab0_Self_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r0 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<u8*>(p4) - 0x50;
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_1132280(Unk_59bee0<Unk_2419ad0>(static_cast<Unk_27771c8*>(p5),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2419ad0>*>(&l0)),
                Unk_1132310_Key{reinterpret_cast<u64>(p1)});
    l0.field_0 = reinterpret_cast<void*>(0x6ba5ccf902d773c5);
    l0.field_8 = "Play_UI_Emotional_Awake";
    l0.field_10 = reinterpret_cast<const char*>(0x17);
    l0.field_18 = nullptr;
    Unk_1129060(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), reinterpret_cast<Unk_239a418*>(self));
    Unk_1138ab0_Local60_18* p6 = l0.field_18;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_1138ab0_Local60_18_48*>(&p6->field_48)->vf3();
    l0.field_18 = nullptr;
    return r1;
}
