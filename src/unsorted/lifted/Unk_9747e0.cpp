// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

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
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_9747e0_Self_468;
struct Unk_9747e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_9747e0_Self_468* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_9747e0_Self {
    u64 _0[0x8d];
    Unk_9747e0_Self_468* field_468;
    Unk_Deleter<Unk_9747e0_Arg1*> field_470;
};
PKMN_OFFSET_ASSERT(Unk_9747e0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self, field_470, 0x470);
struct Unk_9747e0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9747e0_Local68_0;
struct Unk_9747e0_Self_468 {
    Unk_9747e0_Local68_0* field_0;
    u64 field_8;
    bool field_10;
    bool field_11;
    bool field_12;
    bool field_13;
    bool field_14;
};
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_9747e0_Self_468, field_14, 0x14);
struct Unk_9747e0_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_9747e0_Local68_0> vf2();
};
struct Unk_9747e0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9747e0_Local68_0, field_48, 0x48);
struct Unk_974fd0_Self_488;
struct Unk_974fd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_974fd0_Self_488* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_974fd0_Local58_0;
struct Unk_974fd0_Self_488 {
    Unk_974fd0_Local58_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0x8];
    u8 field_18;
    bool field_19;
    bool field_1a;
    bool field_1b;
};
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self_488, field_1b, 0x1b);
struct Unk_974fd0_Self {
    u64 _0[0x91];
    Unk_974fd0_Self_488* field_488;
    Unk_Deleter<Unk_974fd0_Arg1*> field_490;
};
PKMN_OFFSET_ASSERT(Unk_974fd0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_974fd0_Self, field_490, 0x490);
struct Unk_974fd0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_974fd0_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_974fd0_Local58_0> vf2();
};
struct Unk_974fd0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_974fd0_Local58_0, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_974a00(void*, void*);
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

// 0x71009747e0
void Unk_9747e0(Unk_9747e0_Self* a0,
                Unk_9747e0_Arg1* a1,
                Unk_9747e0_Arg2_0** a2,
                bool a3,
                bool a4,
                bool a5,
                f32 a6,
                f32 a7) {
    Unk_9747e0_Self_468* r0 = a1->vf2(0x18, 8);
    {
        Unk_2771620_Scope s0(a1);
        memset(r0, 0, 0x15);
    }
    Unk_9747e0_Self_468* p0 = a0->field_468;
    a0->field_468 = r0;
    if (p0 != nullptr) {
        Unk_9747e0_Local68_0* p1 = p0->field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9747e0_Local68_0_48*>(&p1->field_48)->vf3();
            p0->field_0 = nullptr;
        }
        a0->field_470.field_0->vf3(p0, a0->field_470.field_8, a0->field_470.field_10);
    }
    a0->field_470 = Unk_Deleter<Unk_9747e0_Arg1*>{a1, 0x18, 8};
    bool v0 = a3;
    bool v1 = a4;
    bool v2 = a5;
    {
        Unk_239a418_Ref<Unk_9747e0_Local68_0> l0 = (*a2)->vf2();
        Unk_9747e0_Self_468* p2 = a0->field_468;
        Unk_9747e0_Local68_0* p3 = p2->field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9747e0_Local68_0_48*>(&p3->field_48)->vf3();
            p2->field_0 = nullptr;
        }
        Unk_9747e0_Local68_0* p4 = l0.m_ptr;
        l0.m_ptr = nullptr;
        p2->field_0 = p4;
    }
    a0->field_468->field_8 = 0;
    a0->field_468->field_10 = v0;
    a0->field_468->field_11 = v1;
    a0->field_468->field_12 = v2;
    a0->field_468->field_13 = a6 != 0.0f;
    a0->field_468->field_14 = a7 != 0.0f;
    Unk_PassAll(Unk_974a00, Unk_239a418_Ref<Unk_9747e0_Arg2_0>(*a2),
                Unk_239a418_Ref<Unk_9747e0_Self>(a0));
}

// 0x7100974fd0
void Unk_974fd0(Unk_974fd0_Self* a0,
                Unk_974fd0_Arg1* a1,
                Unk_974fd0_Arg2_0** a2,
                u32 a3,
                bool a4,
                bool a5,
                bool a6) {
    Unk_974fd0_Self_488* r0 = a1->vf2(0x20, 8);
    {
        Unk_2771620_Scope s0(a1);
        r0->field_0 = nullptr;
        r0->field_8 = 0;
        memset(r0->field_10, 0, 0xc);
    }
    Unk_974fd0_Self_488* p0 = a0->field_488;
    a0->field_488 = r0;
    if (p0 != nullptr) {
        Unk_974fd0_Local58_0* p1 = p0->field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_974fd0_Local58_0_48*>(&p1->field_48)->vf3();
            p0->field_0 = nullptr;
        }
        Unk_974fd0_Arg1* p2 = a0->field_490.field_0;
        u64 v0 = a0->field_490.field_8;
        u64 v1 = a0->field_490.field_10;
        p2->vf3(p0, v0, v1);
    }
    a0->field_490 = Unk_Deleter<Unk_974fd0_Arg1*>{a1, 0x20, 8};
    Unk_974fd0_Arg2_0* p3 = *a2;
    bool v2 = a4;
    bool v3 = a5;
    bool v4 = a6;
    {
        Unk_239a418_Ref<Unk_974fd0_Local58_0> l0 = p3->vf2();
        Unk_974fd0_Self_488* p4 = a0->field_488;
        Unk_974fd0_Local58_0* p5 = p4->field_0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_974fd0_Local58_0_48*>(&p5->field_48)->vf3();
            p4->field_0 = nullptr;
        }
        Unk_974fd0_Local58_0* p6 = l0.m_ptr;
        l0.m_ptr = nullptr;
        p4->field_0 = p6;
    }
    Unk_974fd0_Self_488* p7 = a0->field_488;
    p7->field_8 = a3;
    Unk_974fd0_Self_488* p8 = a0->field_488;
    p8->field_18 = 1;
    Unk_974fd0_Self_488* p9 = a0->field_488;
    p9->field_19 = v2;
    Unk_974fd0_Self_488* p10 = a0->field_488;
    p10->field_1a = v3;
    Unk_974fd0_Self_488* p11 = a0->field_488;
    p11->field_1b = v4;
    Unk_974fd0_Arg2_0* p12 = *a2;
    Unk_PassAll(Unk_974a00, Unk_239a418_Ref<Unk_974fd0_Arg2_0>(p12),
                Unk_239a418_Ref<Unk_974fd0_Self>(a0));
}
