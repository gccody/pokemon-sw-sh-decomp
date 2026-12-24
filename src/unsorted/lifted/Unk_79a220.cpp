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
struct Unk_79a220_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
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
struct Unk_79a220_Result {
    u64 _0[0x1];
    Unk_79a220_Arg1* field_8;
    Unk_79a220_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5ac];
    u8 field_5d4[0x20];
    u8 field_5f4[0x7c];
    u8 field_670[0x9c];
    bool field_70c;
    u8 _70d[0x3];
    u32 field_710;
    u8 _714[0x4];
    u8 field_718[0x78];
    u8 field_790[0x80];
    u32 field_810;
    u8 _814[0x4];
    u8 field_818[0x78];
    u8 field_890[0x8];
};
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_70c, 0x70c);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_79a220_Result, field_890, 0x890);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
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
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x57c];
};
struct Unk_New {
    Unk_79a220_Result* Unk_79a220(void*, void*, void*, void*);
};
struct Unk_23a8bd8 : Unk_23f4660 {
    ~Unk_23a8bd8();
    Unk_23a8bd8(void**, void**, u64*);
    u8 field_5d4[0x20];
    u8 field_5f4[0x7c];
    u8 field_670[0x9c];
    bool field_70c;
    u8 _70d[0x3];
    u32 field_710;
    u8 _714[0x4];
    u8 field_718[0x78];
    u8 field_790[0x80];
    u32 field_810;
    u8 _814[0x4];
    u8 field_818[0x78];
    u8 field_890[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_70c, 0x70c);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_890, 0x890);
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
inline Unk_23a8bd8::Unk_23a8bd8(void** p2_, void** p3_, u64* p4_)
    : Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_79a220_Result*>(this)) +
                            0x5cc) = 0;
    memset(field_5d4, 0, 0x18);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_79a220_Result*>(this)) +
                            0x5ec) = 0;
    memset(field_5f4, 0, 0x48);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_79a220_Result*>(this)) +
                            0x63c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_79a220_Result*>(this)) +
                            0x644) = 0x9ffffffff;
    field_70c = false;
    field_710 = 0;
    memset(field_790, 0, 0x20);
    memset(field_670, 0, 0x30);
    memset(field_718, 0, 0x70);
    field_810 = static_cast<u32>(-1);
    memset(field_818, 0, 0x18);
    memset(field_890, 0, 0xe);
}

// 0x710079a220
Unk_79a220_Result* Unk_New::Unk_79a220(void* a0, void* a1, void* a2, void* a3) {
    Unk_79a220_Arg1* p1_ = static_cast<Unk_79a220_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_79a220_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = static_cast<Unk_79a220_Result*>(p1_->vf2(0x8a0, 0x10));
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23a8bd8(p2_, p3_, p4_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x8a0;
        r0->field_20 = 0x10;
    }
    return r0;
}
