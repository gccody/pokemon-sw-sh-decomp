// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_b918e0;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b95290_Self_90_50 {
    virtual void* vf0();
};
struct Unk_b95290_Local28;
struct Unk_b95290_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b95290_Local28 vf2();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b95290_Self_90, field_50, 0x50);
struct Unk_b95290_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b95290_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b95290_Local28_0, field_54, 0x54);
struct Unk_b95290_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95290_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95290_Self {
    u64 _0[0x12];
    Unk_b95290_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b95290_Self, field_90, 0x90);
struct Unk_b95290_Local28 {
    Unk_b95290_Local28() {}
    Unk_b95290_Local28(const Unk_b95290_Local28&);
    Unk_b95290_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b95290_Local28, field_0, 0x0);
struct Unk_b95290_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b95290_S0, field_48, 0x48);
struct Unk_ba43c0_Result;
struct Unk_ba43c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ba43c0_Result* vf2(u64, u64);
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
struct Unk_ba43c0_Result {
    u64 _0[0x1];
    Unk_ba43c0_Arg1* field_8;
    Unk_ba43c0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x58];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ba43c0_Result, field_c0, 0xc0);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_ba4df0_Result;
struct Unk_New {
    Unk_ba43c0_Result* Unk_ba43c0(void*, void*);
    Unk_ba4df0_Result* Unk_ba4df0(void*, void*, void*, void*);
};
struct Unk_23d2f58 : Unk_23f4318 {
    void vf0();
    Unk_23d2f58(void**);
    u8 field_60[0x58];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d2f58, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d2f58, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23d2f58, field_c0, 0xc0);
struct Unk_ba4df0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ba4df0_Result* vf2(u64, u64);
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
struct Unk_ba4df0_Result {
    u64 _0[0x1];
    Unk_ba4df0_Arg1* field_8;
    Unk_ba4df0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u8 field_5d0[0x10];
    u8 field_5e0[0x10];
    u32 field_5f0;
    u16 field_5f4;
    bool field_5f6;
    u8 _5f7[0x1];
    u32 field_5f8;
    u16 field_5fc;
    bool field_5fe;
    u8 _5ff[0x1];
    u8 field_600[0x80];
    u8 field_680[0x80];
    u8 field_700[0x80];
    u8 field_780[0x80];
    u8 field_800[0x20];
    u64 field_820;
};
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5f6, 0x5f6);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5fc, 0x5fc);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_5fe, 0x5fe);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_ba4df0_Result, field_820, 0x820);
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
    u8 _58[0x578];
};
struct Unk_23d3368_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    ~Unk_23d3368_Parent();
    Unk_23d3368_Parent(void*, void*, u64);
    u8 field_5d0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_23d3368_Parent, field_5d0, 0x5d0);
struct Unk_23d3368 : Unk_23d3368_Parent {
    ~Unk_23d3368();
    Unk_23d3368(void*, void*, u64);
    u8 field_5e0[0x10];
    u32 field_5f0;
    u16 field_5f4;
    bool field_5f6;
    u8 _5f7[0x1];
    u32 field_5f8;
    u16 field_5fc;
    bool field_5fe;
    u8 _5ff[0x1];
    u8 field_600[0x80];
    u8 field_680[0x80];
    u8 field_700[0x80];
    u8 field_780[0x80];
    u8 field_800[0x20];
    u64 field_820;
};
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5f6, 0x5f6);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5fc, 0x5fc);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_5fe, 0x5fe);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23d3368, field_820, 0x820);
bool Unk_b958b0(void*);
bool Unk_b918e0_call(Unk_b918e0*);
extern u32 Unk_2771620;
u64 Unk_e76a20();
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
inline Unk_23d2f58::Unk_23d2f58(void** p2_) : Unk_23f4318(*p2_) {
    memset(field_60, 0, 0x52);
    field_b8 = Unk_e76a20();
    field_c0 = 0;
}

inline Unk_23d3368_Parent::Unk_23d3368_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    memset(field_5d0, 0, 0x10);
}

inline Unk_23d3368::Unk_23d3368(void* p0, void* p1, u64 v0) : Unk_23d3368_Parent(p0, p1, v0) {
    memset(field_600, 0, 0x20);
    memset(field_680, 0, 0x20);
    memset(field_700, 0, 0x20);
    memset(field_780, 0, 0x20);
    field_820 = 0;
    memset(field_5e0, 0, 0xf);
    field_5f6 = false;
    field_5f4 = 0;
    field_5f0 = 0;
    field_5fe = false;
    field_5fc = 0;
    field_5f8 = 0;
    memset(field_800, 0, 0x1c);
}

// 0x7100b95290
bool Unk_b95290(void* a0) {
    Unk_b95290_Self* self = static_cast<Unk_b95290_Self*>(a0);
    Unk_b95290_Self_90* p0 = self->field_90;
    bool v1;
    if (Unk_b958b0(reinterpret_cast<Unk_b95290_Self_90_50*>(&p0->field_50)->vf0())) {
        Unk_b95290_Local28 l0 = p0->vf2();
        Unk_b95290_Local28_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            bool v0;
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_b95290_S0* p2 = Unk_LockIf<Unk_b95290_S0, Unk_b958b0>(p1);
                bool r0 = Unk_b918e0_call(reinterpret_cast<Unk_b918e0*>(p2));
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_b95290_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
                    v0 = r0;
                } else {
                    v0 = r0;
                }
            } else {
                v0 = false;
            }
            reinterpret_cast<Unk_b95290_Local28_0_48*>(&p1->field_48)->vf3();
            v1 = v0;
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}

// 0x7100ba43c0
Unk_ba43c0_Result* Unk_New::Unk_ba43c0(void* a0, void* a1) {
    Unk_ba43c0_Arg1* p1_ = static_cast<Unk_ba43c0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_ba43c0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xc8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23d2f58(p2_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xc8;
        r0->field_20 = 8;
    }
    return r0;
}

// 0x7100ba4df0
Unk_ba4df0_Result* Unk_New::Unk_ba4df0(void* a0, void* a1, void* a2, void* a3) {
    Unk_ba4df0_Arg1* p1_ = static_cast<Unk_ba4df0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_ba4df0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x830, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23d3368(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x830;
        r0->field_20 = 0x10;
    }
    return r0;
}
