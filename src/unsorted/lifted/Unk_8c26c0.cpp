// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23bb160;
struct Unk_23bac68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    Unk_23bac68_48() : field_50(0) {}
    u32 field_50;
};
struct Unk_23bac68 : Unk_236d378, Unk_23bac68_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23bac68(void*, u64);
    u8 _54[0x4];
    u64 field_58;
    u8 _60[0x110];
    Unk_23bb160* field_170;
    u64 field_178;
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_23bac68, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_180, 0x180);
struct Unk_8c26c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bb160* vf2(u64, u64);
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
struct Unk_23bb160 {
    Unk_23bb160(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_8c26c0_Arg1* field_8;
    Unk_23bb160* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bb160, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bb160, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bb160, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bb160, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bb160, field_48, 0x48);
struct Unk_8c26c0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x71008c26c0
Unk_23bac68::Unk_23bac68(void* a0, u64 a1) : Unk_236d378() {
    Unk_8c26c0_Arg1* p1_ = static_cast<Unk_8c26c0_Arg1*>(a0);
    field_58 = a1;
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d618();
    field_170 = nullptr;
    field_178 = 0xe00000000;
    field_180 = 0;
    Unk_23bb160* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = p1_->vf2(0x280, 8);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_23bb160(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x280;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8c26c0_Self_170_48*>(&r1->field_48)->vf2();
    }
    Unk_23bb160* p0 = field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8c26c0_Self_170_48*>(&p0->field_48)->vf3();
        field_170 = nullptr;
    }
    field_170 = r1;
}
