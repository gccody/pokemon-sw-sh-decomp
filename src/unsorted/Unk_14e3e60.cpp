// Scope: common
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
struct Unk_14e3e60_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_24455a8 {
    virtual ~Unk_24455a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_24455a8() {}
    u8 field_8[0x10];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_24455a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24455a8, field_18, 0x18);
struct Unk_14e3e60_Self {
    u64 _0[0x1];
    Unk_14e3e60_Self_8* field_8;
    u8 _10[0x98];
    u8 field_a8[0x1b8];
    Unk_24455a8* field_260;
    Unk_Deleter<Unk_14e3e60_Self_8*> field_268;
    u8 _280[0x10];
    s32 field_290;
};
PKMN_OFFSET_ASSERT(Unk_14e3e60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e3e60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14e3e60_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_14e3e60_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_14e3e60_Self, field_290, 0x290);
struct Unk_14e3e60_Local38 {
    u32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e3e60_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e3e60_Local38, field_4, 0x4);
struct Unk_14e3e60_Self_a8 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e3e60_Self_a8, field_0, 0x0);
extern u32 Unk_2771620;
void Unk_14f40a0(void*, void*, void*);
void Unk_14f44f0(void*, u32, u64, bool);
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

// 0x71014e3e60
void Unk_14e3e60(Unk_14e3e60_Self* a0) {
    Unk_14e3e60_Self_8* p0 = a0->field_8;
    void* r0 = p0->vf2(0x60, 8);
    Unk_24455a8* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) Unk_24455a8;
        memset(r1->field_8, 0, 0x58);
    }
    Unk_24455a8* p1 = a0->field_260;
    a0->field_260 = r1;
    if (p1 != nullptr) {
        p1->Unk_24455a8::~Unk_24455a8();
        a0->field_268.field_0->vf3(p1, a0->field_268.field_8, a0->field_268.field_10);
    }
    Unk_24455a8* p2 = a0->field_260;
    a0->field_268.field_8 = 0x60;
    a0->field_268.field_10 = 8;
    s32 v0 = a0->field_290;
    a0->field_268.field_0 = p0;
    Unk_14e3e60_Local38 l0;
    l0.field_0 = 1;
    l0.field_4 = v0;
    Unk_14f40a0(p2, &l0, a0->field_8);
    s32 v1 = a0->field_290;
    Unk_24455a8* p3 = a0->field_260;
    Unk_24455a8* p8;
    if (v1 >= 1) {
        Unk_24455a8* p4 = p3;
        s64 v2 = 0;
        Unk_14e3e60_Self_a8* p5 = reinterpret_cast<Unk_14e3e60_Self_a8*>(a0->field_a8);
        s32 v3;
        do {
            Unk_14e3e60_Self_a8* p6 = p5 + 1;
            Unk_14f44f0(p4, static_cast<u32>(v2), p5->field_0, true);
            v3 = a0->field_290;
            Unk_24455a8* p7 = a0->field_260;
            p4 = p7;
            v2 = v2 + 1;
            p5 = p6;
        } while (v2 < v3);
        p8 = p4;
    } else {
        p8 = p3;
    }
    p8->field_18 = 1;
}
