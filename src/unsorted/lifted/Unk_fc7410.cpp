// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_10457e0;
struct Unk_10459c0;
struct Unk_17e9010_Result;
struct Unk_fd7eb0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_fc7410_Self_2c8;
struct Unk_fc7410_Self_748;
struct Unk_fc7410_Self {
    u64 _0[0x58];
    u8 field_2c0;
    u8 _2c1[0x7];
    Unk_fc7410_Self_2c8* field_2c8;
    u8 _2d0[0x440];
    u8 field_710[0x38];
    Unk_fc7410_Self_748* field_748;
};
PKMN_OFFSET_ASSERT(Unk_fc7410_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_fc7410_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_fc7410_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fc7410_Self, field_748, 0x748);
struct Unk_fc7410_Self_748_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc7410_Local28;
struct Unk_fc7410_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc7410_Local28 vf2();
};
struct Unk_fc7410_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_fc7410_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240adf8;
struct Unk_fc7410_Local28_0;
struct Unk_fc7410_Local28 {
    Unk_fc7410_Local28() {}
    Unk_fc7410_Local28(const Unk_fc7410_Local28&);
    Unk_fc7410_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fc7410_Local28, field_0, 0x0);
struct Unk_fc7410_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_fc7410_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fc7410_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fc7410_Local28_0, field_60, 0x60);
struct Unk_fc7410_Self_748 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc7410_Self_748, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_2404b58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_fc8270_Result;
struct Unk_fc8270_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc8270_Result* vf2(u64, u64);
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
struct Unk_fc8270_Result {
    u64 _0[0x1];
    Unk_fc8270_Arg1* field_8;
    Unk_fc8270_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a3];
    u8 field_5cb;
    u8 _5cc[0x4];
    u8 field_5d0[0x60];
    u64 field_630;
    u8 _638[0x38];
    u64 field_670;
    u8 _678[0x38];
    u64 field_6b0;
    u8 _6b8[0x38];
    u64 field_6f0;
    u8 _6f8[0x8];
    u64 field_700;
    u8 field_708[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fc8270_Result, field_708, 0x708);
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
struct Unk_fc8640_Result;
struct Unk_fc8a50_Result;
struct Unk_New {
    Unk_fc8270_Result* Unk_fc8270(void*, void*, void*, void*);
    Unk_fc8640_Result* Unk_fc8640(void*, void*, void*, void*);
    Unk_fc8a50_Result* Unk_fc8a50(void*, void*, void*, void*);
};
struct Unk_24039e0_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    ~Unk_24039e0_Parent();
    Unk_24039e0_Parent(void*, void*, u64);
    u8 field_5cb;
    u8 _5cc[0x4];
    u8 field_5d0[0x60];
    u64 field_630;
    u8 _638[0x38];
    u64 field_670;
    u8 _678[0x38];
    u64 field_6b0;
    u8 _6b8[0x38];
    u64 field_6f0;
    u8 _6f8[0x8];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_24039e0_Parent, field_700, 0x700);
struct Unk_24039e0 : Unk_24039e0_Parent {
    ~Unk_24039e0();
    Unk_24039e0(void*, void*, u64);
    u8 field_708[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24039e0, field_708, 0x708);
struct Unk_fc8640_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc8640_Result* vf2(u64, u64);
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
struct Unk_fc8640_Result {
    u64 _0[0x1];
    Unk_fc8640_Arg1* field_8;
    Unk_fc8640_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a3];
    u8 field_5cb;
    u8 _5cc[0x4];
    u8 field_5d0[0x60];
    u64 field_630;
    u8 _638[0x38];
    u64 field_670;
    u8 _678[0x38];
    u64 field_6b0;
    u8 _6b8[0x38];
    u64 field_6f0;
    u8 _6f8[0x8];
    u64 field_700;
    u8 field_708[0x48];
    u8 field_750[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fc8640_Result, field_750, 0x750);
struct Unk_2403638_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    ~Unk_2403638_Parent();
    Unk_2403638_Parent(void*, void*, u64);
    u8 field_5cb;
    u8 _5cc[0x4];
    u8 field_5d0[0x60];
    u64 field_630;
    u8 _638[0x38];
    u64 field_670;
    u8 _678[0x38];
    u64 field_6b0;
    u8 _6b8[0x38];
    u64 field_6f0;
    u8 _6f8[0x8];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_2403638_Parent, field_700, 0x700);
struct Unk_2403638 : Unk_2403638_Parent {
    ~Unk_2403638();
    Unk_2403638(void*, void*, u64);
    u8 field_708[0x48];
    u8 field_750[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2403638, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2403638, field_750, 0x750);
struct Unk_fc8a50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc8a50_Result* vf2(u64, u64);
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
struct Unk_fc8a50_Result {
    u64 _0[0x1];
    Unk_fc8a50_Arg1* field_8;
    Unk_fc8a50_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a3];
    u8 field_5cb;
    u8 _5cc[0x4];
    u8 field_5d0[0x60];
    u64 field_630;
    u8 _638[0x38];
    u64 field_670;
    u8 _678[0x38];
    u64 field_6b0;
    u8 _6b8[0x38];
    u64 field_6f0;
    u8 _6f8[0x8];
    u64 field_700;
    u8 field_708[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fc8a50_Result, field_708, 0x708);
struct Unk_2403c30_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    ~Unk_2403c30_Parent();
    Unk_2403c30_Parent(void*, void*, u64);
    u8 field_5cb;
    u8 _5cc[0x4];
    u8 field_5d0[0x60];
    u64 field_630;
    u8 _638[0x38];
    u64 field_670;
    u8 _678[0x38];
    u64 field_6b0;
    u8 _6b8[0x38];
    u64 field_6f0;
    u8 _6f8[0x8];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_2403c30_Parent, field_700, 0x700);
struct Unk_2403c30 : Unk_2403c30_Parent {
    ~Unk_2403c30();
    Unk_2403c30(void*, void*, u64);
    u8 field_708[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2403c30, field_708, 0x708);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_fd8010_getRef(const Unk_fd7eb0*);
void Unk_10459c0_get(Unk_10459c0*);
u32 Unk_10457e0_getField6c(const Unk_10457e0*);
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
inline Unk_24039e0_Parent::Unk_24039e0_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5cb = 1;
    memset(field_5d0, 0, 0x28);
    field_630 = 0;
    field_670 = 0;
    field_6b0 = 0;
    field_6f0 = 0;
    field_700 = 0;
}

inline Unk_24039e0::Unk_24039e0(void* p0, void* p1, u64 v0) : Unk_24039e0_Parent(p0, p1, v0) {
    memset(field_708, 0, 0x18);
}

inline Unk_2403638_Parent::Unk_2403638_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5cb = 1;
    memset(field_5d0, 0, 0x28);
    field_630 = 0;
    field_670 = 0;
    field_6b0 = 0;
    field_6f0 = 0;
    field_700 = 0;
}

inline Unk_2403638::Unk_2403638(void* p0, void* p1, u64 v0) : Unk_2403638_Parent(p0, p1, v0) {
    memset(field_708, 0, 0x41);
    memset(field_750, 0, 0x58);
}

inline Unk_2403c30_Parent::Unk_2403c30_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5cb = 1;
    memset(field_5d0, 0, 0x28);
    field_630 = 0;
    field_670 = 0;
    field_6b0 = 0;
    field_6f0 = 0;
    field_700 = 0;
}

inline Unk_2403c30::Unk_2403c30(void* p0, void* p1, u64 v0) : Unk_2403c30_Parent(p0, p1, v0) {
    memset(field_708, 0, 0x48);
}

// 0x7100fc7410
bool Unk_fc7410(void* a0) {
    Unk_fc7410_Self* self = static_cast<Unk_fc7410_Self*>(a0);
    Unk_fc7410_Self_748* p0 = self->field_748;
    self->field_748 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc7410_Self_748_48*>(&p0->field_48)->vf3();
    }
    u8 v0 = self->field_2c0;
    memset(self->field_710, 0, 0x38);
    if (v0 == 0) {
        return true;
    }
    Unk_fc7410_Local28_0* p1;
    {
        Unk_fc7410_Local28 l0 = self->field_2c8->vf2();
        p1 = l0.field_0;
    }
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_fc7410_Local28_0_60* p2 = p1->field_60;
    void* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2404b58::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_fc7410_Local28_0_48*>(&p1->field_48)->vf3();
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_240adf8* r1 =
        Unk_60cb50<Unk_240adf8>(Unk_fd8010_getRef(static_cast<const Unk_fd7eb0*>(p3)));
    if (r1 == nullptr) {
        return true;
    }
    Unk_10459c0_get(reinterpret_cast<Unk_10459c0*>(r1));
    return Unk_10457e0_getField6c(reinterpret_cast<const Unk_10457e0*>(r1)) != 0;
}

// 0x7100fc8270
Unk_fc8270_Result* Unk_New::Unk_fc8270(void* a0, void* a1, void* a2, void* a3) {
    Unk_fc8270_Arg1* p1_ = static_cast<Unk_fc8270_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_fc8270_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x720, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_24039e0(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x720;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x7100fc8640
Unk_fc8640_Result* Unk_New::Unk_fc8640(void* a0, void* a1, void* a2, void* a3) {
    Unk_fc8640_Arg1* p1_ = static_cast<Unk_fc8640_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_fc8640_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x7b0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_2403638(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x7b0;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x7100fc8a50
Unk_fc8a50_Result* Unk_New::Unk_fc8a50(void* a0, void* a1, void* a2, void* a3) {
    Unk_fc8a50_Arg1* p1_ = static_cast<Unk_fc8a50_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_fc8a50_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x750, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_2403c30(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x750;
        r0->field_20 = 0x10;
    }
    return r0;
}
