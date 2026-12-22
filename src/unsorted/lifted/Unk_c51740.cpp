// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_c51740_S0 {
    u64 _0[0x1];
};
struct Unk_c51740_S1 {
    u64 _0[0x1];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_c520e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_c520e0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c520e0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c520e0_Arg5_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c520e0_Arg2_0;
struct Unk_c520e0_Arg5_0;
struct Unk_c520e0_Arg3_0;
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_c520e0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    Unk_c520e0_Arg2_0* field_78;
    Unk_c520e0_Arg5_0* field_80;
    Unk_c520e0_Arg3_0* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_90, 0x90);
struct Unk_c520e0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c520e0_Arg2_0, field_48, 0x48);
struct Unk_c520e0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c520e0_Arg3_0, field_48, 0x48);
struct Unk_c520e0_Arg5_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c520e0_Arg5_0, field_48, 0x48);
struct Unk_23dc388_0 {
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
    u8 _8[0x40];
};
struct Unk_23dc388_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23dc388_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dc388 : Unk_23dc388_0, Unk_23dc388_48, Unk_23dc388_50 {
    void vf0();
    Unk_23dc388() {}
};
void Unk_c52310(void*, void*);
void Unk_c52780(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c5a8e0(void*, u32, void*);
extern u32 Unk_2771620;

// 0x7100c51740
void Unk_c51740(void* a0) {
    Unk_c51740_S1 l1;
    Unk_c51740_S0 l0;
    Unk_c52310(a0, &l0);
    Unk_c52780(a0, &l1);
}

// 0x7100c520e0
Unk_2399bf0* Unk_c520e0(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_c520e0_Arg1* p1_ = static_cast<Unk_c520e0_Arg1*>(a1);
    Unk_c520e0_Arg2_0** p2_ = static_cast<Unk_c520e0_Arg2_0**>(a2);
    Unk_c520e0_Arg3_0** p3_ = static_cast<Unk_c520e0_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_c520e0_Arg5_0** p5_ = static_cast<Unk_c520e0_Arg5_0**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0x98, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_c520e0_Arg2_0* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_c520e0_Arg3_0* p1 = *p3_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    u32 v1 = *p4_;
    Unk_c520e0_Arg5_0* p2 = *p5_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg5_0_48*>(&p2->field_48)->vf2();
    }
    new (r1) Unk_2399bf0(4);
    new (r1) Unk_23dc388;
    r1->field_78 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    r1->field_80 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg5_0_48*>(&p2->field_48)->vf2();
    }
    r1->field_88 = p1;
    Unk_c520e0_Arg3_0* p4;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg3_0_48*>(&p1->field_48)->vf2();
        Unk_c520e0_Arg3_0* p3 = r1->field_88;
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    r1->field_90 = v1;
    {
        Unk_239a418_Ref<Unk_c520e0_Arg5_0> l0((r1->field_80));
        Unk_c5a8e0(p4, v1, &l0);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg5_0_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg3_0_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c520e0_Arg2_0_48*>(&p0->field_48)->vf3();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x98;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
