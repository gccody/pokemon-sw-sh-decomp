// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_7670a0;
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
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_13f6d80_Object {
    float32x4_t Unk_d05a80();
};
struct Unk_13f23b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f32);
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13f23b0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13f23b0_S0, field_1a0, 0x1a0);
struct Unk_13f23b0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f23b0_Arg1, field_8, 0x8);
struct Unk_13f23b0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f23b0_S1, field_10, 0x10);
struct Unk_13f23b0_S2 {
    u64 _0[0x9];
    Unk_13f23b0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f23b0_S2, field_48, 0x48);
struct Unk_13f23b0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f23b0_S4, field_48, 0x48);
struct Unk_13f24a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f32, f32, f32);
};
struct Unk_13f24a0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13f24a0_S0, field_1a0, 0x1a0);
struct Unk_13f24a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f24a0_Arg1, field_8, 0x8);
struct Unk_13f24a0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f24a0_S1, field_10, 0x10);
struct Unk_13f24a0_S2 {
    u64 _0[0x9];
    Unk_13f24a0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f24a0_S2, field_48, 0x48);
struct Unk_13f24a0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f24a0_S4, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_2431a38 {
    void Unk_134a830(u32, void*);
    Unk_239a418_Ref<void> Unk_134a700(Unk_239a418_Allocator*, u32, u32);
    void Unk_134b0b0(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2431a38, field_48, 0x48);
struct Unk_24ba4e0_Data_0_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f2ea0_Local58_0;
struct Unk_13f2ea0_Local58 {
    Unk_13f2ea0_Local58() {}
    Unk_13f2ea0_Local58(const Unk_13f2ea0_Local58&);
    Unk_13f2ea0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f2ea0_Local58, field_0, 0x0);
struct Unk_13f2ea0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_13f2ea0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13f2ea0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f2ea0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f2ea0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f2ea0_Arg1, field_20, 0x20);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x60];
    Unk_24ba4e0_Data_0_220* field_220;
    u8 _228[0x48];
    Unk_2431a38* field_270;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_270, 0x270);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_13f2ea0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f2ea0_Local58_0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f33d0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f33d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f33d0_Arg1, field_10, 0x10);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0_c0;
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x70];
    Unk_24ba5a8_Data_0_b8_1e0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_c0, 0xc0);
struct Unk_24ba5a8_Data_0_b8_1e0_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0_c0, field_48, 0x48);
struct Unk_13f3970_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f3970_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d25bd0_Result_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
struct Unk_23dcdd0_Object_50 {
    virtual void* vf0();
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f4900_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f4900_Arg1, field_8, 0x8);
struct Unk_d25bd0_Result_578;
struct Unk_d25bd0_Result {
    u64 _0[0xaf];
    Unk_d25bd0_Result_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_578, 0x578);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_d25bd0_Result_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result_578, field_48, 0x48);
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_027f03d8 {
    static Unk_239a418_Type* Unk_GetType();
};
extern Unk_27d6158_Data_0* Unk_27d6158;
f32 Unk_d05bc0(void*);
Unk_13f2ea0_Local58 Unk_134f490(u64, u32, u32, void*);
void Unk_1350770(u64, u32, u32, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);
s32 Unk_7670a0_call(const Unk_7670a0*);
void Unk_135a4b0(void*, u64, u32);
Unk_d25bd0_Result* Unk_d25bd0();
void Unk_cec710(void*);

// 0x71013f23b0
u64 Unk_13f23b0(void*, void* a1) {
    Unk_13f23b0_Arg1* p1_ = static_cast<Unk_13f23b0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        void* r1 = Unk_027f03d8::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
            reinterpret_cast<Unk_13f23b0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13f23b0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    f32 v1 = vgetq_lane_f32(
        reinterpret_cast<Unk_13f6d80_Object*>(reinterpret_cast<u8*>(p4) - 0x50)->Unk_d05a80(), 2);
    s64 v2 = static_cast<s64>(v1);
    reinterpret_cast<Unk_13f23b0_S3*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3(v1);
    return v2;
}

// 0x71013f24a0
u64 Unk_13f24a0(void*, void* a1) {
    Unk_13f24a0_Arg1* p1_ = static_cast<Unk_13f24a0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        void* r1 = Unk_027f03d8::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
            reinterpret_cast<Unk_13f24a0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13f24a0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    f32 r2 = Unk_d05bc0(reinterpret_cast<u8*>(p4) - 0x50);
    f32 v1 = nn::util::detail::FloatDegree180;
    f32 v2 = nn::util::detail::FloatPi;
    f32 v3 = v1 / v2;
    f32 v4 = r2 * v3;
    s64 v5 = static_cast<s64>(v4);
    reinterpret_cast<Unk_13f24a0_S3*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3(v4, v3, v2);
    return v5;
}

// 0x71013f2ea0
bool Unk_13f2ea0(void*, void* a1) {
    Unk_13f2ea0_Arg1* p1_ = static_cast<Unk_13f2ea0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u32 v2 = p1_->field_18;
    u32 v3 = p1_->field_20;
    void* p0 = Unk_24ba560->field_68;
    Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    if (v1 == 0) {
        Unk_24ba4e0_Data_0_220* p3 = p1->field_220;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf2();
        }
        Unk_13f2ea0_Local58 l0 = Unk_134f490(reinterpret_cast<u64>(p3), v2, v3, p0);
        Unk_13f2ea0_Local58_0* p4 = l0.field_0;
        Unk_2431a38* p5 = p1->field_270;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p5->field_48)->vf2();
        }
        p5->Unk_134a830(v0, p4);
        Unk_1350770(reinterpret_cast<u64>(p3), v2, v3, p0);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p5->field_48)->vf3();
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf3();
        }
        reinterpret_cast<Unk_13f2ea0_Local58_0_48*>(&p4->field_48)->vf3();
    } else {
        if (v1 == 1) {
            Unk_24ba5a8_Data_0_90_58* p6 = p2->field_58;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p6->field_48)->vf2();
            }
            void* r0 = p6->vf10(v3);
            Unk_2431a38* p7 = p1->field_270;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p7->field_48)->vf2();
                p7->Unk_134a830(v0, r0);
                p6->vf7(v3);
                reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p7->field_48)->vf3();
            } else {
                static_cast<Unk_2431a38*>(nullptr)->Unk_134a830(v0, r0);
                p6->vf7(v3);
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p6->field_48)->vf3();
        }
    }
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    return true;
}

// 0x71013f33d0
u64 Unk_13f33d0(void*, void* a1) {
    Unk_13f33d0_Arg1* p1_ = static_cast<Unk_13f33d0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    void* p0 = Unk_24ba560->field_68;
    Unk_2431a38* p1 = Unk_24ba4e0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    s64 v2;
    {
        Unk_239a418_Ref<void> l0 = p1->Unk_134a700(static_cast<Unk_239a418_Allocator*>(p0), v0, v1);
        Unk_24ba5a8_Data_0_b8* p2 = Unk_24ba5a8->field_b8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_b8_1e0* p3 = p2->field_1e0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_b8_1e0_c0* p4 = p3->field_c0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p4->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf3();
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf3();
        Unk_1313580(p4, 0, l0.m_ptr);
        Unk_1315b90(p4, 1, Unk_764b40(static_cast<Unk_239a418*>(l0.m_ptr)), 3, 0, 1);
        s32 r0 = Unk_7670a0_call(static_cast<const Unk_7670a0*>(l0.m_ptr));
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p4->field_48)->vf3();
        }
        v2 = static_cast<s64>(r0);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
        return v2;
    }
    return v2;
}

// 0x71013f3970
bool Unk_13f3970(void*, void* a1) {
    Unk_13f3970_Arg1* p1_ = static_cast<Unk_13f3970_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_2431a38* p1 = p0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    p1->Unk_134b0b0(v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    }
    return true;
}

// 0x71013f4900
bool Unk_13f4900(void*, void* a1) {
    Unk_13f4900_Arg1* p1_ = static_cast<Unk_13f4900_Arg1*>(a1);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p2 = Unk_24ba4e0->field_1b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf2();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    Unk_135a4b0(p2, 0xa904e8fef64719d9, v0);
    Unk_d25bd0_Result_578* p3 = Unk_d25bd0()->field_578;
    Unk_23dcdd0* p4;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d25bd0_Result_578_48*>(&p3->field_48)->vf2();
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p3).Release();
        p4 = r0;
    } else {
        p4 = nullptr;
    }
    Unk_23dcdd0* p5;
    if (p4 == nullptr) {
        p5 = nullptr;
    } else {
        p5 = p4;
    }
    Unk_23dcdd0_Object_50* p6 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p5->field_50);
    void* r1 = p6->vf0();
    void* p7;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
        p7 = nullptr;
    } else {
        p7 = reinterpret_cast<u8*>(p6) - 0x50;
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d25bd0_Result_578_48*>(&p3->field_48)->vf3();
    }
    if (p7 != nullptr) {
        Unk_cec710(p7);
    }
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
    return true;
}
