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
struct Unk_12a0ed0_Result;
struct Unk_12a0ed0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12a0ed0_Result* vf2(u64, u64);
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
struct Unk_12a0ed0_Result {
    u64 _0[0x1];
    Unk_12a0ed0_Arg1* field_8;
    Unk_12a0ed0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x80];
    u64 field_170;
    u64 field_178;
    const char* field_180;
    u64 field_188;
    u64 field_190;
    u32 field_198;
    u8 _19c[0x4];
    u64 field_1a0;
    u32 field_1a8;
    u8 _1ac[0x4];
    u64 field_1b0;
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_12a0ed0_Result, field_1b8, 0x1b8);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x1b0];
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_2444020_Parent_0 {
    virtual ~Unk_2444020_Parent_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_2444020_Parent_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2444020_Parent : Unk_2444020_Parent_0, Unk_2444020_Parent_48 {
    ~Unk_2444020_Parent();
    Unk_2444020_Parent();
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x80];
};
PKMN_OFFSET_ASSERT(Unk_2444020_Parent, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2444020_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2444020_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2444020_Parent, field_f0, 0xf0);
struct Unk_2444020 : Unk_2444020_Parent {
    ~Unk_2444020();
    Unk_2444020();
    u64 field_170;
    u64 field_178;
    const char* field_180;
    u64 field_188;
    u64 field_190;
    u32 field_198;
    u8 _19c[0x4];
    u64 field_1a0;
    u32 field_1a8;
    u8 _1ac[0x4];
    u64 field_1b0;
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_2444020, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2444020, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2444020, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2444020, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2444020, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2444020, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2444020, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2444020, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2444020, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2444020, field_1b8, 0x1b8);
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
inline Unk_2444020_Parent::Unk_2444020_Parent() {
    field_50 = 0;
    field_68 = 0;
    memset(field_70, 0, 0x20);
    memset(field_f0, 0, 0x20);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_12a0ed0_Result*>(this)) + 0x60) Unk_236d618;
}

inline Unk_2444020::Unk_2444020() : Unk_2444020_Parent() {
    field_170 = 0;
    field_178 = 0xcbf29ce484222645;
    field_198 = 0;
    field_180 = "";
    field_188 = 0;
    field_190 = 0;
    field_1a0 = 0;
    field_1a8 = 0;
    field_1b0 = 0;
    field_1b8 = 0;
}

inline void Unk_12a0ed0_Make(Unk_12a0ed0_Result* r0) {
    new (r0) Unk_236d378();
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    new (r0) Unk_2444020();
}

// 0x71012a0ed0
Unk_12a0ed0_Result* Unk_12a0ed0(void*, void* a1) {
    Unk_12a0ed0_Arg1* p1_ = static_cast<Unk_12a0ed0_Arg1*>(a1);
    Unk_12a0ed0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1c0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
            memset(nullptr, 0, 0x1c0);
        }
        Unk_12a0ed0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1c0;
        r0->field_20 = 0x10;
    }
    return r0;
}
