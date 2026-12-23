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
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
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
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xf0];
};
struct Unk_23f82b8;
struct Unk_ee5530_Arg1;
struct Unk_23f81c0 : Unk_239bd80 {
    ~Unk_23f81c0();
    Unk_23f81c0(void*);
    Unk_23f82b8* field_148;
    Unk_ee5530_Arg1* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_160, 0x160);
struct Unk_ee5530_Self_148_10;
struct Unk_ee5530_Self_148_18;
struct Unk_23f82b8 {
    virtual ~Unk_23f82b8();
    Unk_23f82b8(u64, void*);
    Unk_23f82b8() {}
    u8 _8[0x8];
    Unk_ee5530_Self_148_10* field_10;
    Unk_ee5530_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23f82b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f82b8, field_18, 0x18);
struct Unk_ee5530_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5530_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5530_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee5530_Self_148_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5530_Self_148_18, field_48, 0x48);
struct Unk_ee5530_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5530_Self_148_10, field_48, 0x48);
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

// 0x7100ee5530
Unk_23f81c0::Unk_23f81c0(void* a0) : Unk_239bd80(false) {
    Unk_ee5530_Arg1* p1_ = static_cast<Unk_ee5530_Arg1*>(a0);
    memset(&field_148, 0, 0x20);
    void* r0 = p1_->vf2(0x20, 8);
    Unk_23f82b8* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_23f82b8(reinterpret_cast<u64>(this), p1_);
    }
    Unk_23f82b8* p0 = field_148;
    field_148 = r1;
    if (p0 != nullptr) {
        new (p0) Unk_23f82b8;
        Unk_ee5530_Self_148_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ee5530_Self_148_18_48*>(&p1->field_48)->vf3();
            p0->field_18 = nullptr;
        }
        Unk_ee5530_Self_148_10* p2 = p0->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ee5530_Self_148_10_48*>(&p2->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        field_150->vf3(p0, field_158, field_160);
    }
    *&field_150 = p1_;
    *&field_158 = 0x20;
    *&field_160 = 8;
}
