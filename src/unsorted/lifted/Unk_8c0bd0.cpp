// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239a4c0;
struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_8c6550_Ref;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bb2a0;
struct Unk_8c0bd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bb2a0* vf2(u64, u64);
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
struct Unk_23bb2a0 {
    Unk_23bb2a0(Unk_239a418_Allocator*,
                const Unk_8c6550_Ref<Unk_239a4c0>&,
                Unk_7c2d80_Main*,
                Unk_7fe1d0*,
                void*,
                u64,
                u32,
                u8);
    u64 _0[0x1];
    Unk_8c0bd0_Arg1* field_8;
    Unk_23bb2a0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23bb2a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bb2a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bb2a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bb2a0, field_20, 0x20);
struct Unk_23bab20;
struct Unk_23bb318;
struct Unk_New {
    Unk_23bb2a0* Unk_8c0bd0(void*, void*, void*, void*, void*, void*, u64, u64, u64);
    Unk_23bab20* Unk_8c0d20(void*, void*, void*, void*, void*, void*, u64, u64, u64);
    Unk_23bb318* Unk_8c0e70(void*, void*, void*, void*, void*, void*, u64, u64, u64);
};
struct Unk_8c0d20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bab20* vf2(u64, u64);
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
struct Unk_23bab20 {
    Unk_23bab20(void*, void*, void*, void*, void*, u64, u32, u8);
    u64 _0[0x1];
    Unk_8c0d20_Arg1* field_8;
    Unk_23bab20* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23bab20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_20, 0x20);
struct Unk_8c0e70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bb318* vf2(u64, u64);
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
struct Unk_23bb318 {
    Unk_23bb318(void*, void*, void*, void*, void*, u64, u32, u8);
    u64 _0[0x1];
    Unk_8c0e70_Arg1* field_8;
    Unk_23bb318* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23bb318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008c0bd0
Unk_23bb2a0* Unk_New::Unk_8c0bd0(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 u64 a6,
                                 u64 a7,
                                 u64 a8) {
    Unk_8c0bd0_Arg1* p1_ = static_cast<Unk_8c0bd0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    void** p4_ = static_cast<void**>(a3);
    void** p5_ = static_cast<void**>(a4);
    void** p6_ = static_cast<void**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23bb2a0* r1 = p1_->vf2(0x1a8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    {
        Unk_239a418_Ref<void> l0((*p3_));
        new (r1) Unk_23bb2a0(static_cast<Unk_239a418_Allocator*>(p0),
                             *reinterpret_cast<Unk_8c6550_Ref<Unk_239a4c0>*>(&l0),
                             static_cast<Unk_7c2d80_Main*>(*p4_), static_cast<Unk_7fe1d0*>(*p5_),
                             *p6_, *reinterpret_cast<u64*>(a6), *reinterpret_cast<u32*>(a7),
                             *reinterpret_cast<u8*>(a8));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1a8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71008c0d20
Unk_23bab20* Unk_New::Unk_8c0d20(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 u64 a6,
                                 u64 a7,
                                 u64 a8) {
    Unk_8c0d20_Arg1* p1_ = static_cast<Unk_8c0d20_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    void** p4_ = static_cast<void**>(a3);
    void** p5_ = static_cast<void**>(a4);
    void** p6_ = static_cast<void**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23bab20* r1 = p1_->vf2(0xc8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    {
        Unk_239a418_Ref<void> l0((*p3_));
        new (r1) Unk_23bab20(p0, &l0, *p4_, *p5_, *p6_, *reinterpret_cast<u64*>(a6),
                             *reinterpret_cast<u32*>(a7), *reinterpret_cast<u8*>(a8));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71008c0e70
Unk_23bb318* Unk_New::Unk_8c0e70(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 u64 a6,
                                 u64 a7,
                                 u64 a8) {
    Unk_8c0e70_Arg1* p1_ = static_cast<Unk_8c0e70_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    void** p4_ = static_cast<void**>(a3);
    void** p5_ = static_cast<void**>(a4);
    void** p6_ = static_cast<void**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23bb318* r1 = p1_->vf2(0x108, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    {
        Unk_239a418_Ref<void> l0((*p3_));
        new (r1) Unk_23bb318(p0, &l0, *p4_, *p5_, *p6_, *reinterpret_cast<u64*>(a6),
                             *reinterpret_cast<u32*>(a7), *reinterpret_cast<u8*>(a8));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x108;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
