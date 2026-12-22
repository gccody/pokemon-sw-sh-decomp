// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_11364c0;
struct Unk_1139f10_Self;
struct Unk_241b640;
struct Unk_241c218_Self;
template <typename>
struct Unk_239a418_Ref;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_11a2130_Self {
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    f32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11a2130_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11a2130_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11a2130_Self, field_b8, 0xb8);
struct Unk_11a2130_Result2;
struct Unk_11a2130_Arg1_0 {
    virtual Unk_11a2130_Result2* vf0(u32);
};
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a2130_Local28_0 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a2130_Local28_0, field_b0, 0xb0);
struct Unk_11a2130_Result2 {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a2130_Result2, field_8, 0x8);
struct Unk_11a2130_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a2130_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a2130_Return, field_8, 0x8);
void* Unk_1197180(Unk_241b640*);
Unk_239a418_Ref<Unk_11a2130_Local28_0> Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
float32x4_t* Unk_11635b0(Unk_241b640*);
bool Unk_1172730(const Unk_241c218_Self*);
float32x4_t Unk_1172d80(const Unk_241c218_Self*);
void Unk_11973d0(void*, u64, u32);
void Unk_11706e0(void*, void*);
void* Unk_11971e0(Unk_241b640*);
bool Unk_11364c0_getField30c(const Unk_11364c0*);
void Unk_1170840(void*);
void Unk_116f1c0_call(void*);
void* Unk_1197210(Unk_241b640*);
extern float32x4_t Unk_27eb710 __attribute__((visibility("hidden")));
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a2130
Unk_11a2130_Return Unk_11a2130(void* a0, void* a1) {
    Unk_11a2130_Self* self = static_cast<Unk_11a2130_Self*>(a0);
    Unk_11a2130_Arg1_0** p1_ = static_cast<Unk_11a2130_Arg1_0**>(a1);
    u32 v0 = self->field_a8;
    if (v0 != 2) {
        if (v0 == 0) {
            void* r0 = Unk_1197180(reinterpret_cast<Unk_241b640*>(self));
            Unk_239a418_Ref<Unk_11a2130_Local28_0> l0 =
                Unk_1136fc0(static_cast<const Unk_1139f10_Self*>(
                    Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
            Unk_11a2130_Local28_0* p0 = l0.m_ptr;
            float32x4_t v5;
            if (p0 != nullptr) {
                float32x4_t* r1 = Unk_11635b0(reinterpret_cast<Unk_241b640*>(self));
                Unk_11a2130_Local28_0* p1 = l0.m_ptr;
                float32x4_t v1 = *r1;
                float32x4_t v2 = p1->field_b0;
                float32x4_t v3 = v1 - v2;
                float32x4_t v4 = *Unk_11635b0(reinterpret_cast<Unk_241b640*>(self));
                v5 = v3 + v4;
            } else {
                float32x4_t v6 = Unk_27eb710;
                v5 = v6;
            }
            float32x4_t v7;
            if (Unk_1172730(static_cast<const Unk_241c218_Self*>(r0))) {
                float32x4_t r2 = Unk_1172d80(static_cast<const Unk_241c218_Self*>(
                    Unk_1197180(reinterpret_cast<Unk_241b640*>(self))));
                v7 = r2;
            } else {
                v7 = v5;
            }
            float32x4_t l1;
            l1 = v7;
            Unk_11973d0(self, reinterpret_cast<u64>(&l1), 4);
            Unk_11706e0(Unk_11971e0(reinterpret_cast<Unk_241b640*>(self)), &l1);
            Unk_11a2130_Arg1_0* p2 = *p1_;
            s64 v8 = p2->vf0(1)->field_8;
            f64 v9 = static_cast<f64>(v8) / 1000000000.0;
            f32 v10 = self->field_b8;
            f32 v11 = v10 + static_cast<f32>(v9);
            self->field_b8 = v11;
            if (v11 > 2.5f) {
                u64 v12 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa8);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa8) = v12 + 1;
            }
        } else {
            if (v0 == 1 && !Unk_11364c0_getField30c(static_cast<const Unk_11364c0*>(
                               Unk_1197110(reinterpret_cast<Unk_241b640*>(self))))) {
                u64 v13 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa8);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa8) = v13 + 1;
            }
        }
        u64 v14 = Unk_1f2da68.field_0;
        u64 v15 = Unk_1f2da68.field_8;
        return {v14, v15};
    }
    Unk_1170840(Unk_11971e0(reinterpret_cast<Unk_241b640*>(self)));
    Unk_116f1c0_call(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)));
    if (Unk_1172730(static_cast<const Unk_241c218_Self*>(
            Unk_1197180(reinterpret_cast<Unk_241b640*>(self))))) {
        return {0x90724b67b1f0fd9f, 0};
    }
    self->field_b0 = 0;
    return {0x744a27d3fb330b8e, 0};
}
