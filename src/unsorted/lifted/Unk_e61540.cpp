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
struct Unk_e61540_Result;
struct Unk_e61540_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e61540_Result* vf2(u64, u64);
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
struct Unk_e61540_Result {
    u64 _0[0x1];
    Unk_e61540_Arg1* field_8;
    Unk_e61540_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a3];
    bool field_5cb;
    u8 _5cc[0x4];
    u64 field_5d0;
    bool field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x58];
    u64 field_638;
    u8 _640[0x8];
    u64 field_648;
    u8 _650[0x10];
    u64 field_660;
    u8 _668[0x8];
    u64 field_670;
    u8 _678[0x10];
    u64 field_688;
    u8 _690[0x8];
    u64 field_698;
    u8 _6a0[0x10];
    u64 field_6b0;
    u8 _6b8[0x8];
    u64 field_6c0;
    u8 _6c8[0x10];
    u64 field_6d8;
    u8 _6e0[0x8];
    u64 field_6e8;
    u8 _6f0[0x10];
    u64 field_700;
    u8 _708[0x8];
    u64 field_710;
    u8 _718[0x10];
    u64 field_728;
    u8 _730[0x8];
    u64 field_738;
    u8 _740[0x10];
    u64 field_750;
    u8 _758[0x8];
    u64 field_760;
    u8 _768[0x10];
    u64 field_778;
    u8 _780[0x8];
    u64 field_788;
    u8 _790[0x10];
    u64 field_7a0;
    u8 _7a8[0x8];
    u64 field_7b0;
    u8 _7b8[0x8];
    bool field_7c0;
    u8 _7c1[0x7];
    u64 field_7c8;
    bool field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_e61540_Result, field_7d0, 0x7d0);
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
    u8 _58[0x573];
};
struct Unk_New {
    Unk_e61540_Result* Unk_e61540(void*, void*, void*, void*);
};
struct Unk_23f2b90 : Unk_23f4660 {
    ~Unk_23f2b90();
    Unk_23f2b90(void**, void**, u64*);
    bool field_5cb;
    u8 _5cc[0x4];
    u64 field_5d0;
    bool field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x58];
    u64 field_638;
    u8 _640[0x8];
    u64 field_648;
    u8 _650[0x10];
    u64 field_660;
    u8 _668[0x8];
    u64 field_670;
    u8 _678[0x10];
    u64 field_688;
    u8 _690[0x8];
    u64 field_698;
    u8 _6a0[0x10];
    u64 field_6b0;
    u8 _6b8[0x8];
    u64 field_6c0;
    u8 _6c8[0x10];
    u64 field_6d8;
    u8 _6e0[0x8];
    u64 field_6e8;
    u8 _6f0[0x10];
    u64 field_700;
    u8 _708[0x8];
    u64 field_710;
    u8 _718[0x10];
    u64 field_728;
    u8 _730[0x8];
    u64 field_738;
    u8 _740[0x10];
    u64 field_750;
    u8 _758[0x8];
    u64 field_760;
    u8 _768[0x10];
    u64 field_778;
    u8 _780[0x8];
    u64 field_788;
    u8 _790[0x10];
    u64 field_7a0;
    u8 _7a8[0x8];
    u64 field_7b0;
    u8 _7b8[0x8];
    bool field_7c0;
    u8 _7c1[0x7];
    u64 field_7c8;
    bool field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_7d0, 0x7d0);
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
inline Unk_23f2b90::Unk_23f2b90(void** p2_, void** p3_, u64* p4_)
    : Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_) {
    field_5cb = false;
    field_5d0 = 0;
    field_5d8 = false;
    memset(field_5e0, 0, 0x4c);
    field_638 = 0;
    field_648 = 0;
    field_660 = 0;
    field_670 = 0;
    field_688 = 0;
    field_698 = 0;
    field_6b0 = 0;
    field_6c0 = 0;
    field_6d8 = 0;
    field_6e8 = 0;
    field_700 = 0;
    field_710 = 0;
    field_728 = 0;
    field_738 = 0;
    field_750 = 0;
    field_760 = 0;
    field_778 = 0;
    field_788 = 0;
    field_7a0 = 0;
    field_7b0 = 0;
    field_7c0 = false;
    field_7c8 = 0;
    field_7d0 = false;
}

// 0x7100e61540
Unk_e61540_Result* Unk_New::Unk_e61540(void* a0, void* a1, void* a2, void* a3) {
    Unk_e61540_Arg1* p1_ = static_cast<Unk_e61540_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_e61540_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x7e0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23f2b90(p2_, p3_, p4_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x7e0;
        r0->field_20 = 0x10;
    }
    return r0;
}
