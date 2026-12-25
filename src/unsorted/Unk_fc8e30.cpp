// Scope: common
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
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
struct Unk_fc8e30_Result;
struct Unk_fc8e30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc8e30_Result* vf2(u64, u64);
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
struct Unk_fc8e30_Result {
    u64 _0[0x1];
    Unk_fc8e30_Arg1* field_8;
    Unk_fc8e30_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u8 field_5d0[0x10];
    u8 field_5e0[0x18];
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
    u8 _6f1[0xf];
    u8 field_700[0x28];
    u64 field_728;
    u32 field_730;
    u8 _734[0x4];
    u8 field_738[0x10];
    u16 field_748;
    bool field_74a;
    u8 _74b[0x25];
    u64 field_770;
    u8 _778[0x20];
    u8 field_798[0x58];
    u64 field_7f0;
    u8 _7f8[0x28];
    u64 field_820;
    u8 _828[0x28];
    u64 field_850;
    u8 _858[0x28];
    u64 field_880;
    u8 _888[0x28];
    u64 field_8b0;
    u8 _8b8[0x28];
    u64 field_8e0;
    u8 _8e8[0x8];
    u8 field_8f0[0x48];
    u8 field_938[0x10];
    u16 field_948;
    bool field_94a;
    u8 _94b[0x5];
    u8 field_950[0x38];
    u8 field_988;
    u8 _989[0x27];
    u64 field_9b0;
    u8 _9b8[0x28];
    u64 field_9e0;
    u8 _9e8[0x28];
    u64 field_a10;
    u8 _a18[0x28];
    u64 field_a40;
    u8 _a48[0x28];
    u64 field_a70;
    u8 _a78[0x28];
    u64 field_aa0;
    u8 _aa8[0x28];
    u64 field_ad0;
    u8 _ad8[0x28];
    u64 field_b00;
    u8 _b08[0x8];
    u8 field_b10[0x20];
    u32 field_b30;
    bool field_b34;
    u8 _b35[0x3];
    u32 field_b38;
    u8 _b3c[0x4];
    u8 field_b40[0x20];
    u8 field_b60;
    u8 _b61[0x7];
    bool field_b68;
    u8 _b69[0x17];
    u64 field_b80;
    u8 field_b88;
    bool field_b89;
    u8 _b8a[0x6];
    u8 field_b90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_74a, 0x74a);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_94a, 0x94a);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b34, 0xb34);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b89, 0xb89);
PKMN_OFFSET_ASSERT(Unk_fc8e30_Result, field_b90, 0xb90);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x578];
};
struct Unk_New {
    Unk_fc8e30_Result* Unk_fc8e30(void*, void*, void*, void*);
};
struct Unk_23f6328 : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    ~Unk_23f6328();
    Unk_23f6328(void**, void**, u64*);
    u8 field_5d0[0x10];
    u8 field_5e0[0x18];
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
    u8 _6f1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_6f0, 0x6f0);
struct Unk_2403e60 : Unk_23f6328 {
    ~Unk_2403e60();
    Unk_2403e60(void**, void**, u64*);
    u8 field_700[0x28];
    u64 field_728;
    u32 field_730;
    u8 _734[0x4];
    u8 field_738[0x10];
    u16 field_748;
    bool field_74a;
    u8 _74b[0x25];
    u64 field_770;
    u8 _778[0x20];
    u8 field_798[0x58];
    u64 field_7f0;
    u8 _7f8[0x28];
    u64 field_820;
    u8 _828[0x28];
    u64 field_850;
    u8 _858[0x28];
    u64 field_880;
    u8 _888[0x28];
    u64 field_8b0;
    u8 _8b8[0x28];
    u64 field_8e0;
    u8 _8e8[0x8];
    u8 field_8f0[0x48];
    u8 field_938[0x10];
    u16 field_948;
    bool field_94a;
    u8 _94b[0x5];
    u8 field_950[0x38];
    u8 field_988;
    u8 _989[0x27];
    u64 field_9b0;
    u8 _9b8[0x28];
    u64 field_9e0;
    u8 _9e8[0x28];
    u64 field_a10;
    u8 _a18[0x28];
    u64 field_a40;
    u8 _a48[0x28];
    u64 field_a70;
    u8 _a78[0x28];
    u64 field_aa0;
    u8 _aa8[0x28];
    u64 field_ad0;
    u8 _ad8[0x28];
    u64 field_b00;
    u8 _b08[0x8];
    u8 field_b10[0x20];
    u32 field_b30;
    bool field_b34;
    u8 _b35[0x3];
    u32 field_b38;
    u8 _b3c[0x4];
    u8 field_b40[0x20];
    u8 field_b60;
    u8 _b61[0x7];
    bool field_b68;
    u8 _b69[0x17];
    u64 field_b80;
    u8 field_b88;
    bool field_b89;
    u8 _b8a[0x6];
    u8 field_b90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2403e60, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_74a, 0x74a);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_94a, 0x94a);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b34, 0xb34);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b89, 0xb89);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b90, 0xb90);
extern u32 Unk_2771620;
void Unk_fc90a0(void*);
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
inline Unk_23f6328::Unk_23f6328(void** p2_, void** p3_, u64* p4_)
    : Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_) {
    memset(field_5d0, 0, 0x10);
    memset(field_5e0, 0, 0x18);
    field_5f8 = 0;
    field_600 = 0;
    new (reinterpret_cast<Unk_236d3f8*>(field_608)) Unk_236d3f8();
    field_6f0 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_fc8e30_Result*>(this)) +
                            0x6f4) = 5;
}

inline Unk_2403e60::Unk_2403e60(void** p2_, void** p3_, u64* p4_) : Unk_23f6328(p2_, p3_, p4_) {
    void* p0 = field_700;
    field_728 = 0;
    field_730 = static_cast<u32>(-1);
    memset(field_738, 0, 0x10);
    field_748 = 0x101;
    field_74a = false;
    field_770 = 0;
    memset(field_798, 0, 0x30);
    field_7f0 = 0;
    field_820 = 0;
    field_850 = 0;
    field_880 = 0;
    field_8b0 = 0;
    field_8e0 = 0;
    Unk_fc90a0(p0);
    memset(field_938, 0, 0x10);
    memset(field_8f0, 0, 0x41);
    field_948 = 0x101;
    field_94a = false;
    memset(field_950, 0, 0x38);
    field_988 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_fc8e30_Result*>(this)) +
                            0x98a) = 0xffff;
    field_9b0 = 0;
    field_9e0 = 0;
    field_a10 = 0;
    field_a40 = 0;
    field_a70 = 0;
    field_aa0 = 0;
    field_ad0 = 0;
    field_b00 = 0;
    memset(field_b10, 0, 0x20);
    field_b30 = 0x3e7;
    field_b34 = false;
    field_b38 = static_cast<u32>(-1);
    memset(field_b40, 0, 0x20);
    field_b60 = -1;
    field_b68 = false;
    field_b80 = 0;
    field_b88 = 1;
    field_b89 = false;
    memset(field_b90, 0, 0x10);
}

// 0x7100fc8e30
Unk_fc8e30_Result* Unk_New::Unk_fc8e30(void* a0, void* a1, void* a2, void* a3) {
    Unk_fc8e30_Arg1* p1_ = static_cast<Unk_fc8e30_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_fc8e30_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xba0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_2403e60(p2_, p3_, p4_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xba0;
        r0->field_20 = 0x10;
    }
    return r0;
}
