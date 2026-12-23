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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1267880_Self_8;
struct Unk_1267880_Self_650;
struct Unk_1267880_Self {
    u64 _0[0x1];
    Unk_1267880_Self_8* field_8;
    u8 _10[0x2a0];
    void* field_2b0;
    u8 _2b8[0x398];
    Unk_1267880_Self_650* field_650;
    Unk_Deleter<Unk_1267880_Self_8*> field_658;
};
PKMN_OFFSET_ASSERT(Unk_1267880_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1267880_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1267880_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_1267880_Self, field_658, 0x658);
struct Unk_1267880_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1267880_Self_650* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_1267880_Self_650 {
    virtual void vf0();
};
struct Unk_1267880_Locald0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1267880_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1267880_Locald0, field_20, 0x20);
struct Unk_2443000 {
    virtual ~Unk_2443000();
    virtual void vf2();
    virtual void vf3();
    Unk_2443000();
};
struct Unk_24283b8 : Unk_2443000 {
    ~Unk_24283b8();
    Unk_24283b8();
};
extern u32 Unk_2771620;
u64 Unk_111b250(u32);
extern "C" void* memset(void*, int, unsigned long);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);
void Unk_1268ee0(void*, u32, u32, void*);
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
inline Unk_24283b8::Unk_24283b8() : Unk_2443000() {}

// 0x7101267880
void Unk_1267880(Unk_1267880_Self* a0, u32 a1, u32 a2) {
    u64 r0 = Unk_111b250(0x13);
    Unk_1267880_Self_650* p0 = a0->field_650;
    a0->field_650 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        a0->field_658.field_0->vf3(p0, a0->field_658.field_8, a0->field_658.field_10);
    }
    Unk_1267880_Self_8* p1 = a0->field_8;
    Unk_1267880_Self_650* r1 = p1->vf2(0x3d0, 0x10);
    {
        Unk_2771620_Scope s0(p1);
        memset(r1, 0, 0x3d0);
        new (r1) Unk_24283b8();
    }
    Unk_1267880_Self_650* p2 = a0->field_650;
    a0->field_650 = r1;
    if (p2 != nullptr) {
        p2->vf0();
        a0->field_658.field_0->vf3(p2, a0->field_658.field_8, a0->field_658.field_10);
    }
    Unk_1267880_Self_650* p3 = Unk_Get(a0->field_650);
    a0->field_658 = Unk_Deleter<Unk_1267880_Self_8*>{p1, 0x3d0, 0x10};
    void* p4 = a0->field_2b0;
    u64 l0;
    l0 = 0xc993391e749e5037;
    Unk_14ba7b0(p3, r0, Unk_8f3180(p4, &l0), 0);
    u32 v0;
    if (a1 == 1) {
        v0 = static_cast<s32>(a2) <= 2 ? 0 : static_cast<s32>(a2) < 5 ? 1 : 2;
    } else {
        v0 = a1 + 1;
    }
    Unk_1267880_Self_650* p5 = a0->field_650;
    Unk_1267880_Locald0 l1;
    memset(&l1, 0, 0x80);
    Unk_1268ee0(p5, v0, 1, &l1);
    u64 v1 = l1.field_8;
    if (v1 == 0) {
        return;
    }
    void* p6 = l1.field_20;
    memset(&l1, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v1)(p6);
}
