// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_113a540;
struct Unk_1165dc0;
struct Unk_241b640;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_1165de0_Result_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x58];
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_1165de0_Result_68_60, field_60, 0x60);
struct Unk_119c8a0_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x18];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_119c8a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_119c8a0_Self, field_d8, 0xd8);
struct Unk_1165de0_Result_68 {
    u64 _0[0xc];
    Unk_1165de0_Result_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1165de0_Result_68, field_60, 0x60);
struct Unk_1165de0_Result {
    u64 _0[0xd];
    Unk_1165de0_Result_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1165de0_Result, field_68, 0x68);
struct Unk_119c8a0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119c8a0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119c8a0_Return, field_8, 0x8);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_119cce0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119cce0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119cce0_Return, field_8, 0x8);
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
u64 Unk_1165dc0_get(const Unk_1165dc0*);
Unk_1165de0_Result* Unk_1165de0(void*, u64);
float32x4_t* Unk_11635b0(Unk_241b640*);
float32x4_t Unk_972c70(f32, f32, f32);
extern "C" float atan2f(float, float);
bool Unk_1163060(Unk_241b640*, u64);
bool Unk_113a540_getField840(const Unk_113a540*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x710119c8a0
Unk_119c8a0_Return Unk_119c8a0(void* a0) {
    Unk_119c8a0_Self* self = static_cast<Unk_119c8a0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    void* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        u64 r0 = Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(p0));
        void* p1 = l0.m_ptr;
        void* p8;
        float32x4_t v4;
        if (r0 != 0) {
            void* p2 = p1;
            u64 v0 = 0;
            float32x4_t v1 = vdupq_n_f32(0.0f);
            u64 r2;
            do {
                Unk_1165de0_Result_68_60* p3 = Unk_1165de0(p2, v0)->field_68->field_60;
                Unk_239a418_Type* r1 = p3->vf0();
                Unk_239a418_Type* p4 = Unk_27771c8::Unk_GetType();
                Unk_239a418_Type* p5 = r1;
                for (;;) {
                    if (p5 == p4) {
                        break;
                    }
                    Unk_239a418_Type* p6 = p5->field_0;
                    p5 = p6;
                }
                u64 v2 = v0 + 1;
                float32x4_t v3 = v1 + p3->field_60;
                r2 = Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(l0.m_ptr));
                void* p7 = l0.m_ptr;
                p2 = p7;
                v0 = v2;
                v1 = v3;
            } while (v0 < r2);
            p8 = p2;
            v4 = v1;
        } else {
            p8 = p1;
            v4 = vdupq_n_f32(0.0f);
        }
        float32x4_t v5 =
            v4 * vdupq_n_f32(
                     1.0f / static_cast<f32>(Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(p8))));
        float32x4_t v6 = v5 - *Unk_11635b0(reinterpret_cast<Unk_241b640*>(self));
        self->field_b0 =
            Unk_972c70(atan2f(vgetq_lane_f32(v6, 0), vgetq_lane_f32(v6, 2)), 0.0f, 0.0f);
        self->field_d8 = 0;
        return {0x696012c0d095e4c7, 0};
    }
    return {0x44d86c6f774e203b, 0};
}

// 0x710119cce0
Unk_119cce0_Return Unk_119cce0(void* a0) {
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (l0.m_ptr != nullptr) {
        u64 v0;
        u64 v1;
        if (Unk_1163060(static_cast<Unk_241b640*>(a0), 0x3df2fa22079fe024)) {
            v0 = Unk_113a540_getField840(
                     static_cast<const Unk_113a540*>(Unk_1197110(static_cast<Unk_241b640*>(a0))))
                     ? 0x42c20dd3019787c2
                     : 0x3b190de6954005f0;
            v1 = 0;
        } else {
            u64 v2 = Unk_1f2da68.field_0;
            u64 v3 = Unk_1f2da68.field_8;
            v0 = v2;
            v1 = v3;
        }
        return {v0, v1};
    }
    return {0x44d86c6f774e203b, 0};
}
