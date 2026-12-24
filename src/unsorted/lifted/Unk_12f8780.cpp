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
struct Unk_239a418;
struct Unk_12f8780_Arg1 {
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
    Unk_12f8780_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x40];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x80];
    u64 field_170;
    u64 field_178;
    void* field_180;
    u64 field_188;
    u32 field_190;
    u8 _194[0x4];
    u64 field_198;
    void* field_1a0;
    u64 field_1a8;
    u32 field_1b0;
    u8 _1b4[0x4];
    u64 field_1b8;
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
struct Unk_New {
    Unk_239a418* Unk_12f8780(void*);
};
struct Unk_242ed68_0 {
    virtual ~Unk_242ed68_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_242ed68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242ed68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242ed68 : Unk_242ed68_0, Unk_242ed68_48, Unk_242ed68_50 {
    ~Unk_242ed68();
    Unk_242ed68() {}
};
struct Unk_242ed28 {
    virtual void vf0();
    virtual void vf1();
    Unk_242ed28() {}
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void* Unk_65d700();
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
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
inline void Unk_12f8780_Make(Unk_239a418* r0) {
    memset(r0, 0, 0x1d0);
    new (r0) Unk_239a418();
    new (r0) Unk_242ed68;
    memset(r0->field_f0, 0, 0x20);
    memset(r0->field_70, 0, 0x20);
    new (reinterpret_cast<u8*>(r0) + 0x60) Unk_242ed28;
    r0->field_170 = 0;
    r0->field_178 = 0;
    r0->field_68 = 0;
    r0->field_180 = Unk_2771620_Current();
    r0->field_188 = 0;
    r0->field_190 = 0;
    r0->field_198 = 0;
    void* p0 = Unk_2771620_Current();
    r0->field_1c0 = 0x3f800000;
    r0->field_1a0 = p0;
    r0->field_1a8 = 0;
    r0->field_1b0 = 0;
    r0->field_1b8 = 0;
}

// 0x71012f8780
Unk_239a418* Unk_New::Unk_12f8780(void* a0) {
    Unk_12f8780_Arg1* p1_ = static_cast<Unk_12f8780_Arg1*>(a0);
    Unk_239a418* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1d0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_12f8780_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1d0;
        r0->field_20 = 0x10;
    }
    return r0;
}
