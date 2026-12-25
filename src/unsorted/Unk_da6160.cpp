// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
struct Unk_da6160_Result;
struct Unk_da6160_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_da6160_Result* vf2(u64, u64);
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
struct Unk_da6160_Result {
    u64 _0[0x1];
    Unk_da6160_Arg1* field_8;
    Unk_da6160_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x68];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x8];
    u8 field_bc;
    u8 _bd[0x3];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u8 field_e0[0xc];
    u32 field_ec;
    u32 field_f0;
    bool field_f4;
    u8 _f5[0x3];
    u32 field_f8;
    bool field_fc;
    u8 _fd[0x3];
    u32 field_100;
    u8 _104[0xc];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_da6160_Result, field_128, 0x128);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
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
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x38];
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23eee38 : Unk_23f4e40 {
    ~Unk_23eee38();
    Unk_23eee38();
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x8];
    u8 field_bc;
    u8 _bd[0x3];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u8 field_e0[0xc];
    u32 field_ec;
    u32 field_f0;
    bool field_f4;
    u8 _f5[0x3];
    u32 field_f8;
    bool field_fc;
    u8 _fd[0x3];
    u32 field_100;
    u8 _104[0xc];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_23eee38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23eee38, field_128, 0x128);
extern u32 Unk_2771620;
void Unk_a75fe0_update();
void Unk_a75ff0_update();
void Unk_a76000_update();
void Unk_a76010_update();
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
inline Unk_23eee38::Unk_23eee38() : Unk_23f4e40() {
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0xffffffff00000000;
    field_b0 = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xb4) = 0;
    field_bc = 1;
    field_ec = 0;
    memset(field_e0, 0, 0xb);
    memset(&field_c0, 0, 0x1d);
    field_f0 = 8;
    field_f4 = false;
    field_f8 = 0;
    field_fc = false;
    field_100 = 0;
    field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a75fe0_update));
    field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a75ff0_update));
    field_120 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a76000_update));
    field_128 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a76010_update));
}

inline void Unk_da6160_Make(Unk_da6160_Result* r0) {
    new (r0) Unk_23eee38();
}

// 0x7100da6160
template <>
Unk_23eee38* Unk_New::Create<Unk_23eee38>(Unk_239a418_Allocator* a0) {
    Unk_da6160_Arg1* p1_ = reinterpret_cast<Unk_da6160_Arg1*>(a0);
    Unk_da6160_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x190, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_da6160_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x190;
        r0->field_20 = 0x10;
    }
    return reinterpret_cast<Unk_23eee38*>(r0);
}
