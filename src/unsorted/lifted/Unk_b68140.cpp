// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_b68140_Self;
struct Unk_b68290_Self;
struct Unk_b683e0_Self;
struct Unk_b686b0_Self;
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
    T* Get() const { return m_ptr; }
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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_b68140_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b68140_Arg1_20;
struct Unk_b68140_Arg2_0 {
    virtual void vf0();
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b68140_Arg1_20* field_20;
    struct {
        u8 field_28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2_0, field_28, 0x28);
struct Unk_b68140_Arg2 {
    Unk_b68140_Arg2_0* field_0;
    Unk_Deleter<Unk_b68140_Arg3*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg2, field_8, 0x8);
struct Unk_b68140_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b68140_Arg1_20* field_20;
    struct {
        u8 field_28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b68140_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b68140_Arg1, field_28, 0x28);
struct Unk_b68140_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b68140_Arg1_20, field_48, 0x48);
struct Unk_23cf5a8 {
    virtual ~Unk_23cf5a8();
    Unk_23cf5a8();
    u8 _8[0x18];
    Unk_b68140_Arg1_20* field_20;
    struct {
        u8 _28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_23cf5a8, field_20, 0x20);
struct Unk_b68290_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b68290_Arg1_20;
struct Unk_b68290_Arg2_0 {
    virtual void vf0();
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b68290_Arg1_20* field_20;
    struct {
        u8 field_28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2_0, field_28, 0x28);
struct Unk_b68290_Arg2 {
    Unk_b68290_Arg2_0* field_0;
    Unk_Deleter<Unk_b68290_Arg3*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg2, field_8, 0x8);
struct Unk_b68290_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b68290_Arg1_20* field_20;
    struct {
        u8 field_28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b68290_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b68290_Arg1, field_28, 0x28);
struct Unk_b68290_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b68290_Arg1_20, field_48, 0x48);
struct Unk_23cf608 {
    virtual ~Unk_23cf608();
    Unk_23cf608();
    u8 _8[0x18];
    Unk_b68290_Arg1_20* field_20;
    struct {
        u8 _28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_23cf608, field_20, 0x20);
struct Unk_b683e0_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b683e0_Arg1_20;
struct Unk_b683e0_Arg2_0 {
    virtual void vf0();
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b683e0_Arg1_20* field_20;
    struct {
        u64 field_28;
        u64 field_30;
        u32 field_38;
        u8 _3c[0x4];
        u64 field_40;
    };
};
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2_0, field_40, 0x40);
struct Unk_b683e0_Arg2 {
    Unk_b683e0_Arg2_0* field_0;
    Unk_Deleter<Unk_b683e0_Arg3*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg2, field_8, 0x8);
struct Unk_b683e0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b683e0_Arg1_20* field_20;
    struct {
        u8 field_28[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg1, field_28, 0x28);
struct Unk_b683e0_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b683e0_Arg1_20, field_48, 0x48);
struct Unk_23d0970 {
    virtual ~Unk_23d0970();
    Unk_23d0970();
    u8 _8[0x20];
    struct {
        u64 field_28;
        u64 field_30;
        u32 field_38;
        u8 _3c[0x4];
        u64 field_40;
    };
};
PKMN_OFFSET_ASSERT(Unk_23d0970, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23d0970, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23d0970, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23d0970, field_40, 0x40);
struct Unk_b686b0_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b686b0_Arg1_20;
struct Unk_b686b0_Arg2_0 {
    virtual void vf0();
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b686b0_Arg1_20* field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2_0, field_30, 0x30);
struct Unk_b686b0_Arg2 {
    Unk_b686b0_Arg2_0* field_0;
    Unk_Deleter<Unk_b686b0_Arg3*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg2, field_8, 0x8);
struct Unk_b686b0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b686b0_Arg1_20* field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1, field_30, 0x30);
struct Unk_b686b0_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b686b0_Arg1_20, field_48, 0x48);
struct Unk_23d0a98 {
    virtual ~Unk_23d0a98();
    Unk_23d0a98();
    u8 _8[0x18];
    Unk_b686b0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_23d0a98, field_20, 0x20);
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
inline Unk_23cf5a8::Unk_23cf5a8() {
    memset(&field_20, 0, 0x20);
}

inline Unk_23cf608::Unk_23cf608() {
    memset(&field_20, 0, 0x20);
}

inline Unk_23d0970::Unk_23d0970() {
    field_28 = 0;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
}

inline Unk_23d0a98::Unk_23d0a98() {
    memset(&field_20, 0, 0x18);
}

// 0x7100b68140
Unk_b68140_Arg2_0* Unk_b68140(Unk_b68140_Self*, void* a1, void* a2, void* a3) {
    Unk_b68140_Arg1* p1_ = static_cast<Unk_b68140_Arg1*>(a1);
    Unk_b68140_Arg2* p2_ = static_cast<Unk_b68140_Arg2*>(a2);
    Unk_b68140_Arg3* p3_ = static_cast<Unk_b68140_Arg3*>(a3);
    Unk_b68140_Arg2_0* r0 = static_cast<Unk_b68140_Arg2_0*>(p3_->vf2(0x40, 8));
    {
        Unk_2771620_Scope s0(p3_);
        r0->field_10 = 0;
        r0->field_18 = 0;
        new (r0) Unk_23cf5a8();
        r0->field_8 = 3;
    }
    Unk_b68140_Arg2_0* p0 = p2_->field_0;
    p2_->field_0 = r0;
    if (p0 != nullptr) {
        p0->vf0();
        p2_->field_8.field_0->vf3(p0, p2_->field_8.field_8, p2_->field_8.field_10);
        p2_->field_8.field_0 = p3_;
        Unk_b68140_Arg2_0* p1 = p2_->field_0;
        p2_->field_8.field_8 = 0x40;
        p2_->field_8.field_10 = 8;
        u64 v0 = p1_->field_8;
        u64 v1 = p1_->field_10;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x8) = v0;
        p1->field_10 = v1;
        p1->field_18 = p1_->field_18;
        Unk_Share(p1->field_20, p1_->field_20);
        *reinterpret_cast<Unk_Block<0x18>*>(p1->field_28) =
            *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_28);
        return p1;
    }
    p2_->field_8.field_0 = p3_;
    Unk_b68140_Arg2_0* p4 = p2_->field_0;
    p2_->field_8.field_8 = 0x40;
    p2_->field_8.field_10 = 8;
    u64 v2 = p1_->field_8;
    u64 v3 = p1_->field_10;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x8) = v2;
    p4->field_10 = v3;
    p4->field_18 = p1_->field_18;
    Unk_Share(p4->field_20, p1_->field_20);
    *reinterpret_cast<Unk_Block<0x18>*>(p4->field_28) =
        *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_28);
    return p4;
}

// 0x7100b68290
Unk_b68290_Arg2_0* Unk_b68290(Unk_b68290_Self*, void* a1, void* a2, void* a3) {
    Unk_b68290_Arg1* p1_ = static_cast<Unk_b68290_Arg1*>(a1);
    Unk_b68290_Arg2* p2_ = static_cast<Unk_b68290_Arg2*>(a2);
    Unk_b68290_Arg3* p3_ = static_cast<Unk_b68290_Arg3*>(a3);
    Unk_b68290_Arg2_0* r0 = static_cast<Unk_b68290_Arg2_0*>(p3_->vf2(0x40, 8));
    {
        Unk_2771620_Scope s0(p3_);
        r0->field_10 = 0;
        r0->field_18 = 0;
        new (r0) Unk_23cf608();
        r0->field_8 = 4;
    }
    Unk_b68290_Arg2_0* p0 = p2_->field_0;
    p2_->field_0 = r0;
    if (p0 != nullptr) {
        p0->vf0();
        p2_->field_8.field_0->vf3(p0, p2_->field_8.field_8, p2_->field_8.field_10);
        p2_->field_8.field_0 = p3_;
        Unk_b68290_Arg2_0* p1 = p2_->field_0;
        p2_->field_8.field_8 = 0x40;
        p2_->field_8.field_10 = 8;
        u64 v0 = p1_->field_8;
        u64 v1 = p1_->field_10;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x8) = v0;
        p1->field_10 = v1;
        p1->field_18 = p1_->field_18;
        Unk_Share(p1->field_20, p1_->field_20);
        *reinterpret_cast<Unk_Block<0x18>*>(p1->field_28) =
            *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_28);
        return p1;
    }
    p2_->field_8.field_0 = p3_;
    Unk_b68290_Arg2_0* p4 = p2_->field_0;
    p2_->field_8.field_8 = 0x40;
    p2_->field_8.field_10 = 8;
    u64 v2 = p1_->field_8;
    u64 v3 = p1_->field_10;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x8) = v2;
    p4->field_10 = v3;
    p4->field_18 = p1_->field_18;
    Unk_Share(p4->field_20, p1_->field_20);
    *reinterpret_cast<Unk_Block<0x18>*>(p4->field_28) =
        *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_28);
    return p4;
}

// 0x7100b683e0
Unk_b683e0_Arg2_0* Unk_b683e0(Unk_b683e0_Self*, void* a1, void* a2, void* a3) {
    Unk_b683e0_Arg1* p1_ = static_cast<Unk_b683e0_Arg1*>(a1);
    Unk_b683e0_Arg2* p2_ = static_cast<Unk_b683e0_Arg2*>(a2);
    Unk_b683e0_Arg3* p3_ = static_cast<Unk_b683e0_Arg3*>(a3);
    Unk_b683e0_Arg2_0* r0 = static_cast<Unk_b683e0_Arg2_0*>(p3_->vf2(0x48, 8));
    {
        Unk_2771620_Scope s0(p3_);
        r0->field_10 = 0;
        r0->field_18 = 0;
        new (r0) Unk_23d0970();
        r0->field_8 = 6;
        r0->field_20 = nullptr;
    }
    Unk_b683e0_Arg2_0* p0 = p2_->field_0;
    p2_->field_0 = r0;
    if (p0 != nullptr) {
        p0->vf0();
        p2_->field_8.field_0->vf3(p0, p2_->field_8.field_8, p2_->field_8.field_10);
        p2_->field_8.field_0 = p3_;
        Unk_b683e0_Arg2_0* p1 = p2_->field_0;
        p2_->field_8.field_8 = 0x48;
        p2_->field_8.field_10 = 8;
        u64 v0 = p1_->field_8;
        u64 v1 = p1_->field_10;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x8) = v0;
        p1->field_10 = v1;
        p1->field_18 = p1_->field_18;
        Unk_Share(p1->field_20, p1_->field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&p1->field_28) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_28);
        return p1;
    }
    p2_->field_8.field_0 = p3_;
    Unk_b683e0_Arg2_0* p4 = p2_->field_0;
    p2_->field_8.field_8 = 0x48;
    p2_->field_8.field_10 = 8;
    u64 v2 = p1_->field_8;
    u64 v3 = p1_->field_10;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x8) = v2;
    p4->field_10 = v3;
    p4->field_18 = p1_->field_18;
    Unk_Share(p4->field_20, p1_->field_20);
    *reinterpret_cast<Unk_Block<0x20>*>(&p4->field_28) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_28);
    return p4;
}

// 0x7100b686b0
Unk_b686b0_Arg2_0* Unk_b686b0(Unk_b686b0_Self*, void* a1, void* a2, void* a3) {
    Unk_b686b0_Arg1* p1_ = static_cast<Unk_b686b0_Arg1*>(a1);
    Unk_b686b0_Arg2* p2_ = static_cast<Unk_b686b0_Arg2*>(a2);
    Unk_b686b0_Arg3* p3_ = static_cast<Unk_b686b0_Arg3*>(a3);
    Unk_b686b0_Arg2_0* r0 = static_cast<Unk_b686b0_Arg2_0*>(p3_->vf2(0x38, 8));
    {
        Unk_2771620_Scope s0(p3_);
        r0->field_10 = 0;
        r0->field_18 = 0;
        new (r0) Unk_23d0a98();
        r0->field_8 = 0xd;
    }
    Unk_b686b0_Arg2_0* p0 = p2_->field_0;
    p2_->field_0 = r0;
    if (p0 != nullptr) {
        p0->vf0();
        p2_->field_8.field_0->vf3(p0, p2_->field_8.field_8, p2_->field_8.field_10);
        p2_->field_8.field_0 = p3_;
        Unk_b686b0_Arg2_0* p1 = p2_->field_0;
        p2_->field_8.field_8 = 0x38;
        p2_->field_8.field_10 = 8;
        u64 v0 = p1_->field_8;
        u64 v1 = p1_->field_10;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x8) = v0;
        p1->field_10 = v1;
        p1->field_18 = p1_->field_18;
        Unk_Share(p1->field_20, p1_->field_20);
        u64 v2 = p1_->field_28;
        u64 v3 = p1_->field_30;
        p1->field_28 = v2;
        p1->field_30 = v3;
        return p1;
    }
    p2_->field_8.field_0 = p3_;
    Unk_b686b0_Arg2_0* p4 = p2_->field_0;
    p2_->field_8.field_8 = 0x38;
    p2_->field_8.field_10 = 8;
    u64 v4 = p1_->field_8;
    u64 v5 = p1_->field_10;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x8) = v4;
    p4->field_10 = v5;
    p4->field_18 = p1_->field_18;
    Unk_Share(p4->field_20, p1_->field_20);
    u64 v6 = p1_->field_28;
    u64 v7 = p1_->field_30;
    p4->field_28 = v6;
    p4->field_30 = v7;
    return p4;
}
