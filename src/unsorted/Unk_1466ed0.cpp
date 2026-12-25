// Scope: common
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
struct Unk_1466ed0_Result;
struct Unk_1466ed0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1466ed0_Result* vf2(u64, u64);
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
struct Unk_1466ed0_Result {
    u64 _0[0x1];
    Unk_1466ed0_Arg1* field_8;
    Unk_1466ed0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x30];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u8 field_a0[0x38];
    u8 field_d8[0x90];
    u32 field_168;
    u16 field_16c;
    u8 _16e[0x2];
    u32 field_170;
    u16 field_174;
    u8 _176[0x2];
    u64 field_178;
    u64 field_180;
    u16 field_188;
    u8 _18a[0x2];
    u32 field_18c;
    u16 field_190;
    u8 _192[0x12];
    u16 field_1a4;
    u8 _1a6[0x2];
    u32 field_1a8;
    u16 field_1ac;
    u8 _1ae[0x2];
    u64 field_1b0;
    u64 field_1b8;
    u16 field_1c0;
    u8 _1c2[0x2];
    u32 field_1c4;
    u16 field_1c8;
    u8 _1ca[0x12];
    u16 field_1dc;
    u8 _1de[0x2];
    u32 field_1e0;
    u16 field_1e4;
    u8 _1e6[0x2];
    u64 field_1e8;
    u64 field_1f0;
    u16 field_1f8;
    u8 _1fa[0x2];
    u32 field_1fc;
    u16 field_200;
    u8 _202[0xa];
    u32 field_20c;
    u8 _210[0x90];
    u8 field_2a0[0x190];
    u8 field_430[0x12];
    u16 field_442;
};
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1e4, 0x1e4);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1466ed0_Result, field_442, 0x442);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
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
    Unk_1466ed0_Result* Unk_1466ed0(void*, void*);
};
struct Unk_243d5a8 : Unk_23f4318 {
    void vf0();
    Unk_243d5a8(void**);
    u8 field_60[0x30];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u8 field_a0[0x38];
    u8 field_d8[0x90];
    u32 field_168;
    u16 field_16c;
    u8 _16e[0x2];
    u32 field_170;
    u16 field_174;
    u8 _176[0x2];
    u64 field_178;
    u64 field_180;
    u16 field_188;
    u8 _18a[0x2];
    u32 field_18c;
    u16 field_190;
    u8 _192[0x12];
    u16 field_1a4;
    u8 _1a6[0x2];
    u32 field_1a8;
    u16 field_1ac;
    u8 _1ae[0x2];
    u64 field_1b0;
    u64 field_1b8;
    u16 field_1c0;
    u8 _1c2[0x2];
    u32 field_1c4;
    u16 field_1c8;
    u8 _1ca[0x12];
    u16 field_1dc;
    u8 _1de[0x2];
    u32 field_1e0;
    u16 field_1e4;
    u8 _1e6[0x2];
    u64 field_1e8;
    u64 field_1f0;
    u16 field_1f8;
    u8 _1fa[0x2];
    u32 field_1fc;
    u16 field_200;
    u8 _202[0xa];
    u32 field_20c;
    u8 _210[0x90];
    u8 field_2a0[0x190];
    u8 field_430[0x12];
    u16 field_442;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1e4, 0x1e4);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_442, 0x442);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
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
inline Unk_243d5a8::Unk_243d5a8(void** p2_) : Unk_23f4318(*p2_) {
    memset(field_60, 0, 0x30);
    field_90 = 0xa;
    field_98 = 0;
    void* p0 = field_a0;
    new (reinterpret_cast<Unk_b6f8c0*>(field_d8)) Unk_b6f8c0();
    field_168 = 0;
    field_16c = 0;
    field_170 = 0;
    field_174 = 0;
    field_178 = 0;
    field_180 = 0xffffffff;
    field_188 = 0;
    field_18c = 0;
    field_190 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1466ed0_Result*>(this)) +
                            0x194) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1466ed0_Result*>(this)) +
                            0x19c) = 0xffffffff;
    field_1a4 = 0;
    field_1a8 = 0;
    field_1ac = 0;
    field_1b0 = 0;
    field_1b8 = 0xffffffff;
    field_1c0 = 0;
    field_1c4 = 0;
    field_1c8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1466ed0_Result*>(this)) +
                            0x1cc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1466ed0_Result*>(this)) +
                            0x1d4) = 0xffffffff;
    field_1dc = 0;
    field_1e0 = 0;
    field_1e4 = 0;
    field_1e8 = 0;
    field_1f0 = 0xffffffff;
    field_1f8 = 0;
    field_1fc = 0;
    field_200 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1466ed0_Result*>(this)) +
                            0x204) = 0;
    field_20c = static_cast<u32>(-1);
    new (reinterpret_cast<Unk_b6f8c0*>(field_2a0)) Unk_b6f8c0();
    memset(field_430, 0, 0x11);
    field_442 = -1;
    memset(p0, 0, 0x390);
}

// 0x7101466ed0
Unk_1466ed0_Result* Unk_New::Unk_1466ed0(void* a0, void* a1) {
    Unk_1466ed0_Arg1* p1_ = static_cast<Unk_1466ed0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_1466ed0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x448, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_243d5a8(p2_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x448;
        r0->field_20 = 8;
    }
    return r0;
}
