// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_5c83e0;
struct Unk_5cbf10;
struct Unk_5cbf10_arg1;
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_caed80_Self_288_60 {
    virtual void* vf0();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_48, 0x48);
struct Unk_caed80_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_caed80_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_caed80_Local60, field_8, 0x8);
struct Unk_23991b0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_caed80_Self_68;
struct Unk_caed80_Self_288;
struct Unk_caed80_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x8];
    Unk_caed80_Self_68* field_68;
    u8 _70[0x100];
    u8 field_170[0x118];
    Unk_caed80_Self_288* field_288;
    u8 _290[0x1];
    u8 field_291;
};
PKMN_OFFSET_ASSERT(Unk_caed80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_caed80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_caed80_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_caed80_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_caed80_Self, field_291, 0x291);
struct Unk_caed80_Self_68 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x3f];
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_caed80_Self_68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_caed80_Self_68, field_1b0, 0x1b0);
struct Unk_caed80_Self_288 {
    u64 _0[0xc];
    Unk_caed80_Self_288_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_caed80_Self_288, field_60, 0x60);
struct Unk_2399140 {
    void vf2();
    u64 _0[0x8];
    float32x4_t field_40;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x8];
    float32x4_t field_70;
    u8 _80[0x10];
    u64 field_90;
    u8 _98[0x8];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u64 field_c0;
    u8 _c8[0x8];
    float32x4_t field_d0;
    u8 _e0[0x10];
    u64 field_f0;
    u8 _f8[0x8];
    float32x4_t field_100;
    u8 _110[0x10];
    u64 field_120;
    u8 _128[0x8];
    float32x4_t field_130;
    u8 _140[0x10];
    u64 field_150;
    u8 _158[0x8];
    float32x4_t field_160;
    u8 _170[0x10];
    u64 field_180;
    u8 _188[0x8];
    float32x4_t field_190;
    u8 _1a0[0x10];
    u64 field_1b0;
    u8 _1b8[0x8];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_2399140, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399140, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399140, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399140, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2399140, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2399140, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2399140, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2399140, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2399140, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2399140, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2399140, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2399140, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2399140, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2399140, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2399140, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399140, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399140, field_1c0, 0x1c0);
void Unk_5c6e60(void*, void*, u32, u32);
bool Unk_5c8220(void*, void*);
void Unk_5cbf10_update(Unk_5cbf10*, const Unk_5cbf10_arg1*, u64);
void Unk_5c83e0_call(const Unk_5c83e0*, void*);

// 0x7100caed80
bool Unk_caed80(void* a0) {
    Unk_caed80_Self* self = static_cast<Unk_caed80_Self*>(a0);
    Unk_caed80_Self_68* p0 = self->field_68;
    if (p0 != nullptr && p0->field_170 != 0) {
        Unk_5c6e60(self->field_170, self->field_58, 1, 1);
        if (Unk_5c8220(self->field_170, &self->field_288)) {
            Unk_caed80_Self_288* p1 = self->field_288;
            if (p1 != nullptr) {
                Unk_caed80_Self_288_60* p2 = p1->field_60;
                if (p2 == nullptr) {
                    return false;
                }
                void* r0 = p2->vf0();
                Unk_239a418_Type* r1 = Unk_23991b0::Unk_GetType();
                if (r0 != nullptr) {
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                        return false;
                    }
                    Unk_caed80_Self_68* p3 = self->field_68;
                    Unk_caed80_Self_288* p4 = self->field_288;
                    void* p5 = p3->field_1b0;
                    Unk_23991b0* p6;
                    if (p4 != nullptr) {
                        Unk_23991b0* r2 = Unk_LockAs<Unk_23991b0>(p4).Release();
                        p6 = r2;
                    } else {
                        p6 = nullptr;
                    }
                    Unk_23991b0* p7;
                    if (p6 == nullptr) {
                        p7 = nullptr;
                    } else {
                        p7 = p6;
                    }
                    Unk_caed80_Local60 l0;
                    l0.field_0 = 0;
                    l0.field_8 = 0;
                    Unk_5cbf10_update(reinterpret_cast<Unk_5cbf10*>(p7),
                                      reinterpret_cast<const Unk_5cbf10_arg1*>(&l0),
                                      reinterpret_cast<u64>(p5));
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_23991b0_Object_48*>(&p7->field_48)->vf3();
                    }
                    Unk_5c83e0_call(reinterpret_cast<const Unk_5c83e0*>(self->field_170),
                                    &self->field_288);
                    self->field_291 = 1;
                    return true;
                }
            }
        }
    }
    return false;
}

// 0x7100caf4a0
void Unk_caf4a0(void* a0) {
    static_cast<Unk_2399140*>(a0)->Unk_2399140::vf2();
    static_cast<Unk_2399140*>(a0)->field_60 = 0;
    static_cast<Unk_2399140*>(a0)->field_90 = 0;
    static_cast<Unk_2399140*>(a0)->field_40 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_70 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_c0 = 0;
    static_cast<Unk_2399140*>(a0)->field_f0 = 0;
    static_cast<Unk_2399140*>(a0)->field_120 = 0;
    static_cast<Unk_2399140*>(a0)->field_150 = 0;
    static_cast<Unk_2399140*>(a0)->field_180 = 0;
    static_cast<Unk_2399140*>(a0)->field_1b0 = 0;
    static_cast<Unk_2399140*>(a0)->field_1c0 = 0;
    static_cast<Unk_2399140*>(a0)->field_a0 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_d0 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_100 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_130 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_160 = vdupq_n_f32(0.0f);
    static_cast<Unk_2399140*>(a0)->field_190 = vdupq_n_f32(0.0f);
}
