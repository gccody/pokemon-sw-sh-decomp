// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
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
    T* Get() const { return m_ptr; }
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
struct Unk_93e4e0_Result;
struct Unk_93e4e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_93e4e0_Result* vf2(u64, u64);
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
struct Unk_93e4e0_Result {
    u64 _0[0x1];
    Unk_93e4e0_Arg1* field_8;
    Unk_93e4e0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u16 field_60;
    bool field_62;
    u8 _63[0x5];
    u64 field_68;
    bool field_70;
    u8 _71[0x27];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0x8];
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_93e4e0_Result, field_120, 0x120);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_New {
    Unk_93e4e0_Result* Unk_93e4e0(void*, void*);
};
struct Unk_23c0770 {
    virtual ~Unk_23c0770();
    Unk_23c0770() {}
};
struct Unk_23c0108 {
    virtual ~Unk_23c0108();
    virtual void vf2();
    Unk_23c0108() {}
};
struct Unk_23c0130 {
    virtual ~Unk_23c0130();
    virtual void vf2();
    Unk_23c0130() {}
};
struct Unk_23c00e0 {
    virtual ~Unk_23c00e0();
    virtual void vf2();
    Unk_23c00e0() {}
};
struct Unk_23c06c0 : Unk_23f4318 {
    void vf0();
    Unk_23c06c0(void**);
    u16 field_60;
    bool field_62;
    u8 _63[0x5];
    u64 field_68;
    bool field_70;
    u8 _71[0x27];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0x8];
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_120, 0x120);
extern u32 Unk_2771620;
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
inline Unk_23c06c0::Unk_23c06c0(void** p2_) : Unk_23f4318(*p2_) {
    field_60 = 0;
    field_62 = false;
    field_68 = 0;
    field_70 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_93e4e0_Result*>(this)) +
                            0x74) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_93e4e0_Result*>(this)) +
                            0x7c) = static_cast<u64>(-1);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_93e4e0_Result*>(this)) + 0x88) Unk_23c0770;
    field_98 = 0;
    field_a0 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_93e4e0_Result*>(this)) + 0x90) Unk_23c0108;
    field_a8 = 0;
    field_b0 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_93e4e0_Result*>(this)) + 0xb8) Unk_23c0130;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_93e4e0_Result*>(this)) + 0xe0) Unk_23c00e0;
    field_100 = 0;
    field_108 = 0;
    field_110 = 0;
    field_118 = 0;
    field_120 = 0;
}

// 0x710093e4e0
Unk_93e4e0_Result* Unk_New::Unk_93e4e0(void* a0, void* a1) {
    Unk_93e4e0_Arg1* p1_ = static_cast<Unk_93e4e0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_93e4e0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x128, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23c06c0(p2_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x128;
        r0->field_20 = 8;
    }
    return r0;
}
