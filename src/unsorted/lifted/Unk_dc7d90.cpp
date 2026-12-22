// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
struct Unk_e36820_Rotation;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_dc7d90_Return {
    u64 _0[0x3];
};
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x10];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_dcec80_Local38_0;
struct Unk_dcec80_Local38 {
    Unk_dcec80_Local38() {}
    Unk_dcec80_Local38(const Unk_dcec80_Local38&);
    Unk_dcec80_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcec80_Local38, field_0, 0x0);
struct Unk_dcec80_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_dcec80_Local38_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcec80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_dd8120_Local48_0;
struct Unk_dd8120_Local48 {
    Unk_dd8120_Local48() {}
    Unk_dd8120_Local48(const Unk_dd8120_Local48&);
    Unk_dd8120_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dd8120_Local48, field_0, 0x0);
struct Unk_dd8120_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd8120_Self {
    u64 _0[0x11];
    u32 field_88;
    u8 _8c[0x4];
    u8 field_90[0x8];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dd8120_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_dd8120_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_dd8120_Self, field_98, 0x98);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_340 {
    u64 _0[0x9];
    struct {
        u64 field_48;
        u8 _50[0x8];
        u32 field_58;
        u8 _5c[0xc];
    };
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_340, field_58, 0x58);
struct Unk_c9f940_Result {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_c0, 0xc0);
struct Unk_27d6178_Data_0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e4008 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    f32 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_3c0, 0x3c0);
struct Unk_23e4008_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0x68];
    Unk_24ba5a8_Data_0_90_60_340* field_340;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_340, 0x340);
struct Unk_dd8120_Local48_0_68_508;
struct Unk_dd8120_Local48_0_68 {
    u64 _0[0x63];
    u64 field_318;
    u8 _320[0x1e8];
    Unk_dd8120_Local48_0_68_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_dd8120_Local48_0_68, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_dd8120_Local48_0_68, field_508, 0x508);
struct Unk_dd8120_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dd8120_Local48_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dd8120_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd8120_Local48_0, field_68, 0x68);
struct Unk_dd8120_Local48_0_68_508 {
    u64 _0[0x9];
    f32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd8120_Local48_0_68_508, field_48, 0x48);
struct Unk_27d6178_Data_0_58;
struct Unk_27d6178_Data_0 {
    u64 _0[0xb];
    Unk_27d6178_Data_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0, field_58, 0x58);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_27d6178_Data_0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_58, field_48, 0x48);
struct Unk_dd8120_S0 {
    u64 _0[0x1];
};
Unk_dc7d90_Return Unk_dc7e20(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_dcec80_Local38 Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
u64 Unk_59b250(Unk_59b250_Model*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
Unk_dd8120_Local48 Unk_dcaa80();
void Unk_c44530(u64, u32);
void Unk_14ac3c0(u64, u32);
void Unk_dd88b0(void*, void*, void*);
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
extern u64 Unk_24ba638;
extern void* Unk_27d6158;
extern Unk_27d6178_Data_0* Unk_27d6178;

// 0x7100dc7d90
Unk_dc7d90_Return Unk_dc7d90(void* a0) {
    Unk_dc7d90_Return result;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_dc7d90_Return(Unk_dc7e20(p0, a0));
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_dc7d90_Return(Unk_dc7e20(nullptr, a0));
    return result;
}

// 0x7100dcec80
bool Unk_dcec80(void* a0, void* a1) {
    Unk_dcec80_Self* self = static_cast<Unk_dcec80_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    bool v2;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        Unk_dcec80_Local38 l1 = Unk_b33a30(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                                           Unk_239a418_Ref<Unk_239a418>(self->vf2()));
        Unk_dcec80_Local38_0* p0 = l1.field_0;
        if (p0 != nullptr) {
            bool v1;
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_dcec80_Local38_0* p1 = l1.field_0;
                Unk_23982a8* p2;
                if (p1 != nullptr) {
                    Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p1).Release();
                    p2 = r0;
                } else {
                    p2 = nullptr;
                }
                Unk_23982a8* p3;
                if (p2 == nullptr) {
                    p3 = nullptr;
                } else {
                    p3 = p2;
                }
                u64 l2;
                l2 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p3));
                u32 v0 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l2)) == *p1_;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_23982a8_Object_48*>(&p3->field_48)->vf3();
                    v1 = v0 != 0;
                } else {
                    v1 = v0 != 0;
                }
            } else {
                v1 = false;
            }
            Unk_Release(l1.field_0);
            v2 = v1;
        } else {
            v2 = false;
        }
    }
    return v2;
}

// 0x7100dd8120
void Unk_dd8120(void* a0) {
    Unk_dd8120_Self* self = static_cast<Unk_dd8120_Self*>(a0);
    Unk_dd8120_S0 l1;
    Unk_dd8120_Local48 l0 = Unk_dcaa80();
    Unk_dd8120_Local48_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dd8120_Local48_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_c44530(Unk_24ba638, 0);
    self->field_88 = 0;
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p2 = p1->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba5a8_Data_0_90_60_340* p3 = p2->field_340;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_340_48*>(&p3->field_48)->vf2();
    }
    p3->field_58 = 1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_340_48*>(&p3->field_48)->vf3();
    }
    u64 v0 = p0->field_68->field_318;
    if (v0 != 0) {
        Unk_14ac3c0(v0, 0);
    }
    Unk_dd88b0(p0->field_68, self->field_90, self->field_98);
    Unk_c9f940_Result* r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                                       *reinterpret_cast<Unk_c9f940_Tag*>(&l1));
    float32x4_t r1 = Unk_972c70(p0->field_68->field_508->field_48, 0.0f, 0.0f);
    void* p4 = &r0->field_a0;
    r0->field_c0 = 1;
    r0->field_a0 = r1;
    f32 v1 = vgetq_lane_f32(Unk_971950(*static_cast<Unk_e36820_Rotation*>(p4)), 1);
    Unk_27d6178_Data_0_58* p5 = Unk_27d6178->field_58;
    Unk_23e4008* p6;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_27d6178_Data_0_58_48*>(&p5->field_48)->vf2();
        Unk_23e4008* r2 = Unk_LockAs<Unk_23e4008>(p5).Release();
        p6 = r2;
    } else {
        p6 = nullptr;
    }
    if (p6 == nullptr) {
        static_cast<Unk_23e4008*>(nullptr)->field_3c0 = v1 + 3.1415927f;
    } else {
        Unk_23e4008_Object_48* p7 = reinterpret_cast<Unk_23e4008_Object_48*>(&p6->field_48);
        p6->field_3c0 = v1 + 3.1415927f;
        p7->vf3();
    }
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27d6178_Data_0_58_48*>(&p5->field_48)->vf3();
}
