// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_115f260_Arg;
struct Unk_1164120;
struct Unk_1164140;
struct Unk_1164140_arg1;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_241b710_Self;
struct Unk_241b710_Vec;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_1197eb0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1197eb0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1197eb0_Local50_0;
struct Unk_1197eb0_Local50_18;
struct Unk_1197eb0_Local50 {
    Unk_1197eb0_Local50_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1197eb0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1197eb0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1197eb0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1197eb0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1197eb0_Local50, field_18, 0x18);
struct Unk_1197eb0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1197eb0_Self_68;
struct Unk_1197eb0_Self {
    u64 _0[0xd];
    Unk_1197eb0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1197eb0_Self, field_68, 0x68);
struct Unk_1197eb0_Self_68 {
    u64 _0[0xc];
    Unk_1197eb0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1197eb0_Self_68, field_60, 0x60);
struct Unk_1197eb0_S0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1197eb0_S0, field_8, 0x8);
struct Unk_1197eb0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197eb0_Local50_0, field_48, 0x48);
struct Unk_1197eb0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197eb0_Local50_18, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_11983f0_Self {
    u32 _0[0x29];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_11983f0_Self, field_a4, 0xa4);
struct Unk_2419ad0;
struct Unk_11983f0_S0 {
    u64 _0[0x1];
};
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Key, field_0, 0x0);
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x58];
};
struct Unk_241df40 : Unk_241b640 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241df40();
    Unk_241df40(u8);
    float32x4_t field_b0;
    float32x4_t field_c0;
    u16 field_d0;
    u8 _d2[0x6];
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241df40, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241df40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241df40, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241df40, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_241df40, field_e0, 0xe0);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_119a330_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_119a330_Self, field_b0, 0xb0);
struct Unk_119a330_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119a330_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119a330_Return, field_8, 0x8);
Unk_1197eb0_Local50_0* Unk_115f260(Unk_115f260_Arg*, Unk_239a418_Allocator*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_1164020(Unk_241b710_Self*, const u64&, const Unk_241b710_Vec&, f32);
void Unk_11640a0(Unk_241b710_Self*, const u64&);
void Unk_1164140_set(Unk_1164140*, const Unk_1164140_arg1*);
void Unk_1164120_setFieldb8(Unk_1164120*, f32);
extern u8 Unk_1f07ae0;
Unk_239a418_Ref<void> Unk_11633e0(Unk_241b640*);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
extern float32x4_t Unk_27eb530 __attribute__((visibility("hidden")));
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
float32x4_t* Unk_11635b0(Unk_241b640*);
float32x4_t Unk_972c70(f32, f32, f32);
extern "C" float atan2f(float, float);
void Unk_116d920(void*, u32);
void Unk_1197420(void*, void*, u32);
void Unk_116c3e0(void*, bool);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x7101197eb0
bool Unk_1197eb0(void* a0) {
    Unk_1197eb0_Self* self = static_cast<Unk_1197eb0_Self*>(a0);
    Unk_1197eb0_Self_68* p0 = self->field_68;
    Unk_1197eb0_S0* p2;
    if (p0 != nullptr) {
        Unk_1197eb0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1197eb0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_1197eb0_Local50 l0;
    Unk_1197eb0_Local50_0* r1 = Unk_115f260(reinterpret_cast<Unk_115f260_Arg*>(&l0),
                                            static_cast<Unk_239a418_Allocator*>(p2->field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1197eb0_Local50_0_48*>(&r1->field_48)->vf2();
    }
    l0.field_0 = r1;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p2),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_1197eb0_Local50_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1197eb0_Local50_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    l0.field_0 = reinterpret_cast<Unk_1197eb0_Local50_0*>(0x7c08eae870e235e0);
    l0.field_8 = "player";
    Unk_1164020(reinterpret_cast<Unk_241b710_Self*>(r1), *reinterpret_cast<u64*>(&l0),
                *reinterpret_cast<Unk_241b710_Vec*>(&Unk_1f07ae0), 2e+02f);
    Unk_1197eb0_Local50_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1197eb0_Local50_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1197eb0_Local50_0*>(0x7c08eae870e235e0);
    l0.field_8 = "player";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_11640a0(reinterpret_cast<Unk_241b710_Self*>(r1), *reinterpret_cast<u64*>(&l0));
    Unk_1197eb0_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1197eb0_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1197eb0_Local50_0*>(0x7c08eae870e235e0);
    l0.field_8 = "player";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_1164140_set(reinterpret_cast<Unk_1164140*>(r1),
                    reinterpret_cast<const Unk_1164140_arg1*>(&l0));
    Unk_1197eb0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1197eb0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1164120_setFieldb8(reinterpret_cast<Unk_1164120*>(r1), 3.40282347e+38f);
    return true;
}

// 0x71011983f0
void Unk_11983f0(void* a0) {
    Unk_11983f0_Self* self = static_cast<Unk_11983f0_Self*>(a0);
    self->field_a4 = 0;
    Unk_11983f0_S0 l1;
    Unk_239a418_Ref<void> l0 = Unk_11633e0(reinterpret_cast<Unk_241b640*>(self));
    Unk_1131f60(Unk_59bee0<Unk_2419ad0>(static_cast<Unk_27771c8*>(l0.m_ptr),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2419ad0>*>(&l1)),
                Unk_1132310_Key{0xa957e3270a9644aa}, 0.0f);
}

// 0x7101199b90
Unk_241df40::Unk_241df40(u8 a0) : Unk_241b640(a0) {
    reinterpret_cast<Unk_Vector&>(field_b0) = reinterpret_cast<Unk_Vector&>(Unk_27eb530);
    reinterpret_cast<Unk_Vector&>(field_c0) = reinterpret_cast<Unk_Vector&>(Unk_27eb530);
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
}

// 0x710119a330
Unk_119a330_Return Unk_119a330(void* a0) {
    Unk_119a330_Self* self = static_cast<Unk_119a330_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    void* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        u64 v8;
        u64 v9;
        if (Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3)) {
            float32x4_t* r0 = Unk_11635b0(reinterpret_cast<Unk_241b640*>(self));
            float32x4_t v0 = self->field_b0;
            float32x4_t v1 = *r0;
            float32x4_t v2 = v0 - v1;
            float32x4_t l1;
            l1 = Unk_972c70(atan2f(vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 2)), 0.0f, 0.0f);
            Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3);
            Unk_1197420(self, &l1, 3);
            float32x4_t* r1 = Unk_11635b0(reinterpret_cast<Unk_241b640*>(self));
            float32x4_t v3 = self->field_b0;
            float32x4_t v4 = *r1;
            float32x4_t v5 = v3 - v4;
            float32x4_t v6 = v5 * v5;
            float32x2_t v7 = vget_high_f32(v6) + vget_low_f32(v6);
            if (vget_lane_f32(vpadd_f32(v7, v7), 0) < 3.6e+03f) {
                Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 1);
                Unk_116c3e0(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), true);
                v8 = 0xffba984a43efebe1;
                v9 = 0;
                return {v8, v9};
            }
        }
        u64 v10 = Unk_1f2da68.field_0;
        u64 v11 = Unk_1f2da68.field_8;
        v8 = v10;
        v9 = v11;
        return {v8, v9};
    }
    return {0x2e9553e24ac8ffca, 0};
}
