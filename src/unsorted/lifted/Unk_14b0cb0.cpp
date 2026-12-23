// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14ad840_Self_68;
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14ad840_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Self_68, field_48, 0x48);
struct Unk_23dba78 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba78() {}
};
struct Unk_14b0cb0_Result;
struct Unk_14b0cb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14b0cb0_Result* vf2(u64, u64);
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
struct Unk_14b0cb0_Result {
    u64 _0[0x1];
    Unk_14b0cb0_Arg1* field_8;
    Unk_14b0cb0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
    u32 field_80;
    u16 field_84;
    u8 _86[0x12];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x60];
    u8 field_120[0x80];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    const char* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
    u8 _1d4[0xc];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1e0, 0x1e0);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
};
struct Unk_23f5ec8_0 {
    virtual ~Unk_23f5ec8_0();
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
    u8 _8[0x40];
};
struct Unk_23f5ec8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5ec8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5ec8 : Unk_23f5ec8_0, Unk_23f5ec8_48, Unk_23f5ec8_50 {
    ~Unk_23f5ec8();
    Unk_23f5ec8();
    u8 _58[0x28];
};
struct Unk_New {
    Unk_14b0cb0_Result* Unk_14b0cb0(void*);
};
struct Unk_23f2df0 : Unk_23f5ec8 {
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    ~Unk_23f2df0();
    Unk_23f2df0();
    u32 field_80;
    u16 field_84;
    u8 _86[0x12];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x60];
    u8 field_120[0x80];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    const char* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1d0, 0x1d0);
struct Unk_23f3840_0 {
    virtual ~Unk_23f3840_0();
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
    u8 _8[0x40];
};
struct Unk_23f3840_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f3840_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f3840 : Unk_23f3840_0, Unk_23f3840_48, Unk_23f3840_50 {
    ~Unk_23f3840();
    Unk_23f3840();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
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
inline Unk_23f2df0::Unk_23f2df0() : Unk_23f5ec8() {
    field_80 = 0;
    field_84 = 0;
    memset(field_120, 0, 0x20);
    field_b0 = 0;
    field_b8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_14b0cb0_Result*>(this)) + 0x90) Unk_23dba78;
    field_98 = 0;
    field_1d0 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_1a0 = 0;
    field_1a8 = 0;
    field_1c0 = 0;
    field_1c8 = 0;
    field_1b0 = 0xcbf29ce484222645;
    field_1b8 = "";
}

inline Unk_23f3840::Unk_23f3840() {}

inline void Unk_14b0cb0_Make(Unk_14b0cb0_Result* r0) {
    memset(r0, 0, 0x2c0);
    new (r0) Unk_23f2df0();
    Unk_23f2df0_1e0* p0 = reinterpret_cast<Unk_23f2df0_1e0*>(r0->field_1e0);
    new (p0) Unk_23f2df0_1e0();
    new (r0) Unk_23f3840();
}

// 0x71014b0cb0
Unk_14b0cb0_Result* Unk_New::Unk_14b0cb0(void* a0) {
    Unk_14b0cb0_Arg1* p1_ = static_cast<Unk_14b0cb0_Arg1*>(a0);
    Unk_14b0cb0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x2c0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_14b0cb0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x2c0;
        r0->field_20 = 0x10;
    }
    return r0;
}
