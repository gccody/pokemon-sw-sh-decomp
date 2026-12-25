// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_a53760_S0;
struct Unk_a53760_Locala0_18;
struct Unk_a53760_Locala0 {
    u64 field_0;
    Unk_a53760_S0* field_8;
    u64 field_10;
    Unk_a53760_Locala0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_18, 0x18);
struct Unk_a53760_Locala0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a53760_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0_18, field_48, 0x48);
struct Unk_a53760_S0 {
    u64 _0[0x8];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c3678;
struct Unk_a69c10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3678* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23c3678 {
    Unk_23c3678(void*, f32, f32, f32, f32, f32, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a69c10_Arg1* field_8;
    Unk_23c3678* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3678, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_20, 0x20);
struct Unk_23c3730;
struct Unk_23c3a10;
struct Unk_23c3cf0;
struct Unk_New {
    Unk_23c3678* Unk_a69c10(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64);
    Unk_23c3730* Unk_a69e90(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64);
    Unk_23c3a10* Unk_a6a9c0(void*, void*, void*, void*, void*, void*, void*, u64);
    Unk_23c3cf0* Unk_a6b7b0(void*, void*, void*, void*, void*, void*, void*);
};
struct Unk_a69e90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3730* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23c3730 {
    Unk_23c3730(void*, f32, f32, f32, f32, f32, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a69e90_Arg1* field_8;
    Unk_23c3730* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3730, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_20, 0x20);
struct Unk_a6a9c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3a10* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23c3a10 {
    Unk_23c3a10(void*, f32, f32, float32x4_t, f32, u32, u32);
    u64 _0[0x1];
    Unk_a6a9c0_Arg1* field_8;
    Unk_23c3a10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3a10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3a10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3a10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3a10, field_20, 0x20);
struct Unk_a6b7b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3cf0* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23c3cf0 {
    Unk_23c3cf0(void*, bool, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a6b7b0_Arg1* field_8;
    Unk_23c3cf0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3cf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3cf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3cf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3cf0, field_20, 0x20);
void Unk_140b6b0(void*, void*, u32);
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_965ae0(void*, void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100a53760
u64 Unk_a53760(void* a0, void* a1) {
    u64 l0;
    Unk_140b6b0(a0, &l0, 1);
    Unk_a53760_S0 l1;
    Unk_140bcf0(a0, &l1, 0x40, 1);
    u64 l2;
    l2 = l0;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    Unk_a53760_Locala0 l3;
    l3.field_0 = v0;
    l3.field_8 = &l1;
    l3.field_10 = 0x3f;
    l3.field_18 = nullptr;
    Unk_965ae0(a1, &l2, reinterpret_cast<u64>(&l3));
    Unk_a53760_Locala0_18* p0 = l3.field_18;
    if (p0 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a53760_Locala0_18_48*>(&p0->field_48)->vf3();
    l3.field_18 = nullptr;
    return r0;
}

// 0x7100a69c10
Unk_23c3678* Unk_New::Unk_a69c10(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 void* a6,
                                 u64 a7,
                                 u64 a8,
                                 u64 a9,
                                 u64 a10) {
    Unk_a69c10_Arg1* p1_ = static_cast<Unk_a69c10_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    f32* p6_ = static_cast<f32*>(a5);
    f32* p7_ = static_cast<f32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3678* r1 = p1_->vf2(0xd0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c3678(&l0, *p3_, *p4_, *p5_, *p6_, *p7_, *reinterpret_cast<f32*>(a7),
                             *reinterpret_cast<f32*>(a8), *reinterpret_cast<u32*>(a9),
                             *reinterpret_cast<u32*>(a10));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100a69e90
Unk_23c3730* Unk_New::Unk_a69e90(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 void* a6,
                                 u64 a7,
                                 u64 a8,
                                 u64 a9,
                                 u64 a10) {
    Unk_a69e90_Arg1* p1_ = static_cast<Unk_a69e90_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    f32* p6_ = static_cast<f32*>(a5);
    f32* p7_ = static_cast<f32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3730* r1 = p1_->vf2(0xd0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c3730(&l0, *p3_, *p4_, *p5_, *p6_, *p7_, *reinterpret_cast<f32*>(a7),
                             *reinterpret_cast<f32*>(a8), *reinterpret_cast<u32*>(a9),
                             *reinterpret_cast<u32*>(a10));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100a6a9c0
Unk_23c3a10*
Unk_New::Unk_a6a9c0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, u64 a7) {
    Unk_a6a9c0_Arg1* p1_ = static_cast<Unk_a6a9c0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    float32x4_t* p5_ = static_cast<float32x4_t*>(a4);
    f32* p6_ = static_cast<f32*>(a5);
    u32* p7_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3a10* r1 = p1_->vf2(0xd0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c3a10(&l0, *p3_, *p4_, *p5_, *p6_, *p7_, *reinterpret_cast<u32*>(a7));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a6b7b0
Unk_23c3cf0*
Unk_New::Unk_a6b7b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a6b7b0_Arg1* p1_ = static_cast<Unk_a6b7b0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    bool* p3_ = static_cast<bool*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    u32* p6_ = static_cast<u32*>(a5);
    u32* p7_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3cf0* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c3cf0(&l0, *p3_, *p4_, *p5_, *p6_, *p7_);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
