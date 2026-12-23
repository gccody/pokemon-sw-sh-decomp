// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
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
struct Unk_23bb228_0 {
    virtual ~Unk_23bb228_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23bb228_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bb228 : Unk_23bb228_0, Unk_23bb228_48 {
    ~Unk_23bb228();
    Unk_23bb228(u8, u32, u32, u32);
    u8 _50[0x18];
};
struct Unk_8c8380_Self_a8;
struct Unk_23bab98;
struct Unk_23bac00;
struct Unk_23bb318 : Unk_23bb228 {
    ~Unk_23bb318();
    Unk_23bb318(void*, void*, void*, void*, void*, u64, u32, u8);
    void* field_68;
    u64 field_70;
    void* field_78;
    u64 field_80;
    u8 field_88[0x8];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_8c8380_Self_a8* field_a8;
    Unk_23bab98* field_b0;
    Unk_23bac00* field_b8;
    u8 _c0[0x4];
    u8 field_c4;
    u8 _c5[0x33];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bb318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_f8, 0xf8);
struct Unk_8c8380_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23bab98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bab98, field_48, 0x48);
struct Unk_8c8380_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c8380_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bac00* vf2(u64, u64);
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
struct Unk_23bac00 {
    Unk_23bac00(Unk_239a418_Allocator*, Unk_7c2d80_Main*, void*, Unk_7fe1d0*, u64);
    u64 _0[0x1];
    Unk_8c8380_Arg1* field_8;
    Unk_23bac00* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bac00, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_48, 0x48);
struct Unk_8c8380_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c8380_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c8380_Self_a8, field_48, 0x48);
struct Unk_23aa6d0 {
    virtual ~Unk_23aa6d0();
    Unk_23aa6d0() {}
};
extern u32 Unk_2771620;
void Unk_7f8c00(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x71008c8380
Unk_23bb318::Unk_23bb318(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u32 a6, u8 a7)
    : Unk_23bb228(a7, 0xc, 0xc, a6) {
    Unk_8c8380_Arg1* p1_ = static_cast<Unk_8c8380_Arg1*>(a0);
    Unk_8c8380_Self_a8** p2_ = static_cast<Unk_8c8380_Self_a8**>(a1);
    field_68 = a2;
    field_70 = 0;
    field_80 = 0;
    void* p0 = field_88;
    field_78 = a3;
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_23aa6d0;
    field_90 = 0xf4b17a579f18960;
    field_98 = 0x82a2b175229d6a5b;
    field_a0 = 0;
    Unk_8c8380_Self_a8* p1 = *p2_;
    field_a8 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8c8380_Self_a8_48*>(&p1->field_48)->vf2();
    }
    memset(&field_b8, 0, 0xc);
    field_b0 = nullptr;
    field_c4 = 1;
    memset(field_f8, 0, 0xc);
    Unk_7f8c00(p0, a5);
    Unk_23bab98* r0 = Unk_New().Create<Unk_23bab98>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    if (r0 != nullptr) {
        Unk_8c8380_Self_b0_48* p2 = reinterpret_cast<Unk_8c8380_Self_b0_48*>(&r0->field_48);
        p2->vf2();
    }
    Unk_23bab98* p3 = field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8c8380_Self_b0_48*>(&p3->field_48)->vf3();
        field_b0 = nullptr;
    }
    field_b0 = r0;
    Unk_23bac00* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = p1_->vf2(0x2b0, 8);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1)
            Unk_23bac00(reinterpret_cast<Unk_239a418_Allocator*>(p1_),
                        static_cast<Unk_7c2d80_Main*>(a2), a4, static_cast<Unk_7fe1d0*>(a3), a5);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x2b0;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8c8380_Self_b8_48*>(&r1->field_48)->vf2();
    }
    Unk_23bac00* p4 = field_b8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8c8380_Self_b8_48*>(&p4->field_48)->vf3();
        field_b8 = nullptr;
    }
    field_b8 = r1;
}
