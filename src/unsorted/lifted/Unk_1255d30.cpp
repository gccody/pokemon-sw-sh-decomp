// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_1255d30_Result;
struct Unk_1255d30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1255d30_Result* vf2(u64, u64);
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
struct Unk_1255d30_Result {
    u64 _0[0x1];
    Unk_1255d30_Arg1* field_8;
    Unk_1255d30_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5ac];
    u16 field_5d4;
    u8 _5d6[0x2];
    u64 field_5d8;
    u32 field_5e0;
    u8 _5e4[0xc];
    u8 field_5f0[0x3d0];
    u8 field_9c0[0x10];
    u64 field_9d0;
    bool field_9d8;
    u8 _9d9[0x7];
    u64 field_9e0;
    u64 field_9e8;
    u8 field_9f0[0x3c2];
    bool field_db2;
    u8 _db3[0xd];
    u8 field_dc0[0x3c2];
    bool field_1182;
    u8 _1183[0xd];
    u8 field_1190[0x3c2];
    bool field_1552;
    u8 _1553[0xd];
    u8 field_1560;
};
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_db2, 0xdb2);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_dc0, 0xdc0);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_1182, 0x1182);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_1190, 0x1190);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_1552, 0x1552);
PKMN_OFFSET_ASSERT(Unk_1255d30_Result, field_1560, 0x1560);
struct Unk_2443000 {
    Unk_2443000();
};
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
    Unk_1255d30_Result* Unk_1255d30(void*, void*, void*, void*);
};
struct Unk_2428358 {
    virtual ~Unk_2428358();
    virtual void vf2();
    virtual void vf3();
    Unk_2428358() {}
};
struct Unk_2428328 {
    virtual ~Unk_2428328();
    virtual void vf2();
    virtual void vf3();
    Unk_2428328() {}
};
struct Unk_2427748 : Unk_23f4660 {
    ~Unk_2427748();
    Unk_2427748(void**, void**, u64*);
    u16 field_5d4;
    u8 _5d6[0x2];
    u64 field_5d8;
    u32 field_5e0;
    u8 _5e4[0xc];
    u8 field_5f0[0x3d0];
    u8 field_9c0[0x10];
    u64 field_9d0;
    bool field_9d8;
    u8 _9d9[0x7];
    u64 field_9e0;
    u64 field_9e8;
    u8 field_9f0[0x3c2];
    bool field_db2;
    u8 _db3[0xd];
    u8 field_dc0[0x3c2];
    bool field_1182;
    u8 _1183[0xd];
    u8 field_1190[0x3c2];
    bool field_1552;
    u8 _1553[0xd];
    u8 field_1560;
};
PKMN_OFFSET_ASSERT(Unk_2427748, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_2427748, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2427748, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_2427748, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_2427748, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_db2, 0xdb2);
PKMN_OFFSET_ASSERT(Unk_2427748, field_dc0, 0xdc0);
PKMN_OFFSET_ASSERT(Unk_2427748, field_1182, 0x1182);
PKMN_OFFSET_ASSERT(Unk_2427748, field_1190, 0x1190);
PKMN_OFFSET_ASSERT(Unk_2427748, field_1552, 0x1552);
PKMN_OFFSET_ASSERT(Unk_2427748, field_1560, 0x1560);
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
inline Unk_2427748::Unk_2427748(void** p2_, void** p3_, u64* p4_)
    : Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1255d30_Result*>(this)) +
                            0x5cc) = 0;
    field_5d4 = 0;
    field_5d8 = 0;
    field_5e0 = 1;
    new (reinterpret_cast<Unk_2443000*>(field_5f0)) Unk_2443000();
    field_9e0 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_1255d30_Result*>(this)) + 0x5f0) Unk_2428358;
    field_9d0 = 0;
    field_9e8 = 0x100000000;
    memset(field_9c0, 0, 0x10);
    field_9d8 = false;
    new (reinterpret_cast<Unk_2443000*>(field_9f0)) Unk_2443000();
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_1255d30_Result*>(this)) + 0x9f0) Unk_2428328;
    field_db2 = false;
    new (reinterpret_cast<Unk_2443000*>(field_dc0)) Unk_2443000();
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_1255d30_Result*>(this)) + 0xdc0) Unk_2428328;
    field_1182 = false;
    new (reinterpret_cast<Unk_2443000*>(field_1190)) Unk_2443000();
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_1255d30_Result*>(this)) + 0x1190) Unk_2428328;
    field_1552 = false;
    field_1560 = 1;
}

// 0x7101255d30
Unk_1255d30_Result* Unk_New::Unk_1255d30(void* a0, void* a1, void* a2, void* a3) {
    Unk_1255d30_Arg1* p1_ = static_cast<Unk_1255d30_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_1255d30_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1570, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_2427748(p2_, p3_, p4_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1570;
        r0->field_20 = 0x10;
    }
    return r0;
}
