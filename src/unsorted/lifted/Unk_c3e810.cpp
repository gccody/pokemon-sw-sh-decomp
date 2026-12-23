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
struct Unk_c3e810_Result;
struct Unk_c3e810_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c3e810_Result* vf2(u64, u64);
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
struct Unk_c3e810_Result {
    u64 _0[0x1];
    Unk_c3e810_Arg1* field_8;
    Unk_c3e810_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    u64 field_90;
    u8 field_98[0x18];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u16 field_c0;
    u8 _c2[0x2];
    u32 field_c4;
    u16 field_c8;
    u8 _ca[0xa];
    u8 field_d4[0x1c];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_c3e810_Result, field_f0, 0xf0);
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
    u8 _58[0x30];
};
struct Unk_New {
    Unk_c3e810_Result* Unk_c3e810(void*, u64);
};
struct Unk_23db008 : Unk_23f4e40 {
    ~Unk_23db008();
    Unk_23db008();
    u64 field_88;
    u64 field_90;
    u8 field_98[0x18];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u16 field_c0;
    u8 _c2[0x2];
    u32 field_c4;
    u16 field_c8;
    u8 _ca[0xa];
    u8 field_d4[0x1c];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_23db008, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23db008, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23db008, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23db008, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23db008, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23db008, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23db008, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23db008, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23db008, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_23db008, field_f0, 0xf0);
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
inline Unk_23db008::Unk_23db008() : Unk_23f4e40() {
    field_88 = 0;
    field_90 = 0;
    memset(field_98, 0, 0x14);
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c4 = 6;
    field_c8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_c3e810_Result*>(this)) +
                            0xcc) = 0x300000000;
    memset(field_d4, 0, 0x17);
    field_f0 = 0;
}

// 0x7100c3e810
Unk_c3e810_Result* Unk_New::Unk_c3e810(void* a0, u64) {
    Unk_c3e810_Arg1* p1_ = static_cast<Unk_c3e810_Arg1*>(a0);
    Unk_c3e810_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xf8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23db008();
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xf8;
        r0->field_20 = 8;
    }
    return r0;
}
