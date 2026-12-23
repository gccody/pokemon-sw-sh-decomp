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
struct Unk_8f3260_Result;
struct Unk_8f3260_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8f3260_Result* vf2(u64, u64);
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
struct Unk_8f3260_Result {
    u64 _0[0x1];
    Unk_8f3260_Arg1* field_8;
    Unk_8f3260_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x20];
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u16 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8f3260_Result, field_f4, 0xf4);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u8 _8[0x8];
    Unk_8f3260_Result* field_10;
    u8 _18[0x20];
    u64 field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_2443dd8_Parent_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2443dd8_Parent_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443dd8_Parent : Unk_2443dd8_Parent_0, Unk_2443dd8_Parent_48 {
    void vf0();
    Unk_2443dd8_Parent();
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x20];
};
PKMN_OFFSET_ASSERT(Unk_2443dd8_Parent, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2443dd8_Parent, field_58, 0x58);
struct Unk_2443dd8 : Unk_2443dd8_Parent {
    void vf0();
    Unk_2443dd8();
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u16 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_2443dd8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2443dd8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2443dd8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2443dd8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2443dd8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2443dd8, field_f4, 0xf4);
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
    memset(&field_10, 0, 0x24);
}

inline Unk_2443dd8_Parent::Unk_2443dd8_Parent() {
    field_50 = 0;
    memset(field_58, 0, 0x18);
}

inline Unk_2443dd8::Unk_2443dd8() : Unk_2443dd8_Parent() {
    field_78 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f4 = 1;
    field_f0 = 0;
    memset(field_80, 0, 0x60);
}

inline void Unk_8f3260_Make(Unk_8f3260_Result* r0) {
    new (r0) Unk_236d378();
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    new (r0) Unk_2443dd8();
}

// 0x71008f3260
Unk_8f3260_Result* Unk_8f3260(void*, void* a1) {
    Unk_8f3260_Arg1* p1_ = static_cast<Unk_8f3260_Arg1*>(a1);
    Unk_8f3260_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xf8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_8f3260_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xf8;
        r0->field_20 = 8;
    }
    return r0;
}
