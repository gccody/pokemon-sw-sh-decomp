// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_6a4cc0;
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
struct Unk_239a418;
struct Unk_abe740_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_abe740_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x8];
    u64 field_68;
    bool field_70;
    u8 _71[0x15f];
    u8 field_1d0[0x18];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u8 field_218[0x868];
    bool field_a80;
    u8 _a81[0xcef];
    bool field_1770;
    u8 _1771[0x11f];
    bool field_1890;
    u8 _1891[0x27];
    u64 field_18b8;
    bool field_18c0;
    u8 _18c1[0xf];
    bool field_18d0;
    u8 _18d1[0x7];
    u8 field_18d8[0x8];
    void* field_18e0;
    u8 field_18e8[0x10];
    bool field_18f8;
    u8 _18f9[0x13];
    u32 field_190c;
    bool field_1910;
    u8 _1911[0x77];
    bool field_1988;
    u8 _1989[0x77];
    bool field_1a00;
    u8 _1a01[0xf];
    u64 field_1a10;
    u64 field_1a18;
    bool field_1a20;
    u8 _1a21[0x3f];
    u8 field_1a60[0x18];
    u64 field_1a78;
    u64 field_1a80;
    u32 field_1a88;
    u8 _1a8c[0x4];
    bool field_1a90;
    u8 _1a91[0xf];
    bool field_1aa0;
    u8 _1aa1[0xf];
    u8 field_1ab0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a418, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18c0, 0x18c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18d0, 0x18d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18d8, 0x18d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18e0, 0x18e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18e8, 0x18e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190c, 0x190c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1988, 0x1988);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a00, 0x1a00);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a10, 0x1a10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a18, 0x1a18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a20, 0x1a20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a60, 0x1a60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a80, 0x1a80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a88, 0x1a88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a90, 0x1a90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1aa0, 0x1aa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1ab0, 0x1ab0);
struct Unk_New {
    Unk_239a418* Unk_abe740(void*, void*);
};
struct Unk_23c8808_0 {
    virtual ~Unk_23c8808_0();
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
    u8 _8[0x40];
};
struct Unk_23c8808_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8808_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8808_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8808 : Unk_23c8808_0, Unk_23c8808_48, Unk_23c8808_50, Unk_23c8808_60 {
    ~Unk_23c8808();
    Unk_23c8808() {}
};
struct Unk_23c8d38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23c8d38() {}
};
struct Unk_23c8b68_0 {
    virtual ~Unk_23c8b68_0();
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
    u8 _8[0x40];
};
struct Unk_23c8b68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8b68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8b68_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8b68 : Unk_23c8b68_0, Unk_23c8b68_48, Unk_23c8b68_50, Unk_23c8b68_60 {
    ~Unk_23c8b68();
    Unk_23c8b68() {}
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_6a4cc0_call(const Unk_6a4cc0*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_2778bf8;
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

// 0x7100abe740
Unk_239a418* Unk_New::Unk_abe740(void* a0, void* a1) {
    Unk_abe740_Arg1* p1_ = static_cast<Unk_abe740_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    Unk_239a418* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1ac0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u64 v0 = *p2_;
        new (r0) Unk_239a418();
        new (r0) Unk_23c8808;
        void* p0 = r0->field_218;
        r0->field_210 = 0x100000001;
        r0->field_68 = v0;
        r0->field_70 = false;
        memset(r0->field_1d0, 0, 0x11);
        for (u32 i = 0; i < 5; ++i) {
            (&r0->field_1e8)[i] = 0;
        }
        r0->field_a80 = false;
        r0->field_1770 = false;
        r0->field_1890 = false;
        r0->field_18b8 = 0;
        r0->field_18c0 = false;
        r0->field_18d0 = false;
        void* p1 = r0->field_18d8;
        memset(p0, 0, 0x829);
        new (reinterpret_cast<u8*>(r0) + 0x18d8) Unk_23c8d38;
        r0->field_18e0 = r0->field_60;
        memset(r0->field_18e8, 0, 0x10);
        Unk_6a4cc0_call(static_cast<const Unk_6a4cc0*>(Unk_2778bf8), reinterpret_cast<u64>(p1));
        new (r0) Unk_23c8b68;
        r0->field_18f8 = false;
        r0->field_190c = 0;
        r0->field_1910 = false;
        r0->field_1988 = false;
        r0->field_1a00 = false;
        memset(r0->field_1a60, 0, 0x18);
        r0->field_1a18 = 0;
        r0->field_1a20 = false;
        r0->field_1a10 = 0;
        r0->field_1a78 = v0;
        r0->field_1a80 = 0;
        r0->field_1a88 = 0;
        r0->field_1a90 = false;
        r0->field_1aa0 = false;
        memset(r0->field_1ab0, 0, 0x10);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1ac0;
        r0->field_20 = 0x10;
    }
    return r0;
}
