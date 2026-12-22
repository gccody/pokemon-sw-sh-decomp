// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23f4660;
struct Unk_acac30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_acac30_Arg1* field_8;
    Unk_23f4660* field_10;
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
    u8 field_700[0x30];
    u64 field_730;
    u32 field_738;
    u8 _73c[0x4];
    u8 field_740[0x10];
    u16 field_750;
    bool field_752;
    u8 _753[0x2d];
    u64 field_780;
    u8 _788[0x20];
    u8 field_7a8[0x58];
    u64 field_800;
    u8 _808[0x28];
    u64 field_830;
    u8 _838[0x28];
    u64 field_860;
    u8 _868[0x28];
    u64 field_890;
    u8 _898[0x28];
    u64 field_8c0;
    u8 _8c8[0x28];
    u64 field_8f0;
    u8 _8f8[0x8];
    u8 field_900[0x48];
    u8 field_948[0x10];
    u16 field_958;
    bool field_95a;
    u8 _95b[0x25];
    u64 field_980;
    u8 _988[0x28];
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
    u8 _ad8[0x8];
    u8 field_ae0[0x38];
    u8 field_b18;
    u8 _b19[0x7];
    u8 field_b20[0x20];
    u32 field_b40;
    bool field_b44;
    u8 _b45[0x3];
    u64 field_b48;
    u64 field_b50;
    u64 field_b58;
    u64 field_b60;
    u32 field_b68;
    u8 _b6c[0x4];
    u16 field_b70;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_752, 0x752);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_95a, 0x95a);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b20, 0xb20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b44, 0xb44);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b48, 0xb48);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b70, 0xb70);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_New {
    Unk_23f4660* Unk_acac30(void*, void*, void*, void*);
};
struct Unk_23f6328_0 {
    virtual ~Unk_23f6328_0();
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23f6328_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f6328_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f6328 : Unk_23f6328_0, Unk_23f6328_48, Unk_23f6328_50 {
    ~Unk_23f6328();
    Unk_23f6328() {}
};
struct Unk_23ca420_0 {
    virtual ~Unk_23ca420_0();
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23ca420_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ca420_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ca420 : Unk_23ca420_0, Unk_23ca420_48, Unk_23ca420_50 {
    ~Unk_23ca420();
    Unk_23ca420() {}
};
extern u32 Unk_2771620;
void Unk_acae90(void*);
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

// 0x7100acac30
Unk_23f4660* Unk_New::Unk_acac30(void* a0, void* a1, void* a2, void* a3) {
    Unk_acac30_Arg1* p1_ = static_cast<Unk_acac30_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_23f4660* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb80, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23f4660(p0, static_cast<const char*>(p1), v0);
        r0->field_600 = 0;
        new (r0) Unk_23f6328;
        Unk_236d3f8* p2 = reinterpret_cast<Unk_236d3f8*>(r0->field_608);
        memset(r0->field_5e0, 0, 0x18);
        r0->field_5f8 = 0;
        memset(r0->field_5d0, 0, 0x10);
        new (p2) Unk_236d3f8();
        r0->field_6f0 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x6f4) = 5;
        new (r0) Unk_23ca420;
        r0->field_738 = static_cast<u32>(-1);
        void* p3 = r0->field_700;
        r0->field_730 = 0;
        memset(r0->field_740, 0, 0x10);
        r0->field_750 = 0x101;
        r0->field_752 = false;
        r0->field_780 = 0;
        memset(r0->field_7a8, 0, 0x30);
        r0->field_800 = 0;
        r0->field_830 = 0;
        r0->field_860 = 0;
        r0->field_890 = 0;
        r0->field_8c0 = 0;
        r0->field_8f0 = 0;
        Unk_acae90(p3);
        r0->field_b18 = 1;
        memset(r0->field_948, 0, 0x10);
        memset(r0->field_900, 0, 0x41);
        r0->field_958 = 0x101;
        r0->field_95a = false;
        r0->field_980 = 0;
        r0->field_9b0 = 0;
        r0->field_9e0 = 0;
        r0->field_a10 = 0;
        r0->field_a40 = 0;
        r0->field_a70 = 0;
        r0->field_aa0 = 0;
        r0->field_ad0 = 0;
        memset(r0->field_ae0, 0, 0x38);
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0xb1a) = 0xffff;
        r0->field_b40 = 0x3e7;
        r0->field_b58 = static_cast<u64>(-1);
        r0->field_b50 = static_cast<u64>(-1);
        r0->field_b48 = static_cast<u64>(-1);
        r0->field_b68 = 0xa;
        memset(r0->field_b20, 0, 0x20);
        r0->field_b44 = false;
        r0->field_b60 = 0;
        r0->field_b70 = 0;
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb80;
        r0->field_20 = 0x10;
    }
    return r0;
}
