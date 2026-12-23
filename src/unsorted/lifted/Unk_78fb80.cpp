// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_78fb80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_78fb80_Return_0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u64 field_108;
    u32 field_110;
    u8 _114[0x4];
    u64 field_118;
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u64 field_130;
    u64 field_138;
    u32 field_140;
    u8 _144[0x4];
    u64 field_148;
    u64 field_150;
    u32 field_158;
    u8 _15c[0x4];
    u64 field_160;
    u64 field_168;
    u32 field_170;
    u8 _174[0x4];
    u64 field_178;
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    u32 field_190;
};
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return_0, field_190, 0x190);
struct Unk_78fb80_Return {
    Unk_78fb80_Return_0* field_0;
    Unk_78fb80_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_78fb80_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_78fb80_Return, field_18, 0x18);
struct Unk_23a7fc0 {
    virtual ~Unk_23a7fc0();
    Unk_23a7fc0() {}
};
struct Unk_7910a0 {
    Unk_7910a0();
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7910a0, field_10, 0x10);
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

// 0x710078fb80
Unk_78fb80_Return Unk_78fb80(void* a0, void* a1) {
    Unk_78fb80_Self* self = static_cast<Unk_78fb80_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_78fb80_Return result;
    void* r0 = self->vf2(0x198, 8);
    {
        Unk_2771620_Scope s0(self);
        static_cast<Unk_78fb80_Return_0*>(r0)->field_8 = *p1_;
        Unk_78fb80_Return_0* r1 = reinterpret_cast<Unk_78fb80_Return_0*>(new (r0) Unk_23a7fc0);
        r1->field_10 = 0;
        r1->field_18 = 0;
        r1->field_20 = 0xa;
        r1->field_28 = 0;
        r1->field_30 = 0;
        r1->field_38 = 0xa;
        r1->field_40 = 0;
        r1->field_48 = 0;
        r1->field_50 = 0xa;
        r1->field_58 = 0;
        r1->field_60 = 0;
        r1->field_68 = 0xa;
        r1->field_70 = 0;
        r1->field_78 = 0;
        r1->field_80 = 0xa;
        r1->field_88 = 0;
        r1->field_90 = 0;
        r1->field_98 = 0xa;
        r1->field_a0 = 0;
        r1->field_a8 = 0;
        r1->field_b0 = 0xa;
        r1->field_b8 = 0;
        r1->field_c0 = 0;
        r1->field_c8 = 0xa;
        r1->field_d0 = 0;
        r1->field_d8 = 0;
        r1->field_e0 = 0xa;
        r1->field_e8 = 0;
        r1->field_f0 = 0;
        r1->field_f8 = 0xa;
        r1->field_100 = 0;
        r1->field_108 = 0;
        r1->field_110 = 0xa;
        r1->field_118 = 0;
        r1->field_120 = 0;
        r1->field_128 = 0xa;
        r1->field_130 = 0;
        r1->field_138 = 0;
        r1->field_140 = 0xa;
        r1->field_148 = 0;
        r1->field_150 = 0;
        r1->field_158 = 0xa;
        r1->field_160 = 0;
        r1->field_168 = 0;
        r1->field_170 = 0xa;
        r1->field_178 = 0;
        r1->field_180 = 0;
        r1->field_188 = 0xa;
        r1->field_190 = 0;
        result.field_0 = r1;
        result.field_8 = self;
        result.field_10 = 0x198;
        result.field_18 = 8;
    }
    return result;
}

// 0x71007910a0
Unk_7910a0::Unk_7910a0() {
    field_10 = 0;
    memset(this, 0, 0xf);
}
