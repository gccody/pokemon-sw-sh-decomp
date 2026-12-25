// The constructor of Unk_23d99a8 (src/unsorted/Unk_c1c1c0.cpp has its class).
// Placeholder names: rename once the classes are known.
// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1225e60_Self;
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
struct Unk_23f5318_0 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    void vf0();
    Unk_23f5318();
    u8 _58[0x18];
};
struct Unk_c1c1c0_Self_70;
struct Unk_c1c1c0_Self_78;
struct Unk_c1c1c0_Self_a8;
struct Unk_c1c1c0_Self_4c8;
struct Unk_23d99a8 : Unk_23f5318 {
    void vf0();
    Unk_23d99a8(void*);
    Unk_c1c1c0_Self_70* field_70;
    Unk_c1c1c0_Self_78* field_78;
    u8 _80[0x8];
    u8 field_88[0x20];
    Unk_c1c1c0_Self_a8* field_a8;
    u8 _b0[0x410];
    u8 field_4c0[0x8];
    Unk_c1c1c0_Self_4c8* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_4c8, 0x4c8);
struct Unk_c1c1c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1c1c0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1c1c0_Local50 {
    Unk_c1c1c0_Self_70* field_0;
    Unk_c1c1c0_Self_78* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Local50, field_8, 0x8);
struct Unk_c1c1c0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c1c1c0_Self_4c8* vf2(u64, u64);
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
struct Unk_c1c1c0_Self_4c8 {
    u64 _0[0x1];
    Unk_c1c1c0_Self_a8* field_8;
    Unk_c1c1c0_Self_4c8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_4c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_4c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_4c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_4c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_4c8, field_48, 0x48);
struct Unk_c1c1c0_Self_4c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1c1c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_70, field_48, 0x48);
struct Unk_c1c1c0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1c1c0_Self_78, field_48, 0x48);
extern u32 Unk_2771620;
struct Unk_13a4f20 {
    Unk_13a4f20();
    u64 _0[0x87];
};
void Unk_1225e60(Unk_1225e60_Self*, void*);
void Unk_c1b030(void*, void*, void*);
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

// 0x7100c1c1c0
Unk_23d99a8::Unk_23d99a8(void* a0) : Unk_23f5318() {
    ::new (static_cast<void*>(field_88)) Unk_13a4f20();
    memset(field_4c0, 0, 0x14);
    Unk_1225e60(reinterpret_cast<Unk_1225e60_Self*>(field_88), a0);
    Unk_c1c1c0_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c1c1c0_Self_70_48*>(&p0->field_48)->vf2();
    }
    Unk_c1c1c0_Self_78* p1 = field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1c1c0_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_c1c1c0_Self_78_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c1c1c0_Self_70_48*>(&p0->field_48)->vf3();
    }
    Unk_c1c1c0_Local50 l0;
    l0.field_0 = p0;
    l0.field_8 = p1;
    Unk_c1c1c0_Self_a8* p2 = field_a8;
    Unk_c1c1c0_Self_4c8* r0;
    {
        Unk_2771620_Scope s0(p2);
        r0 = p2->vf2(0x588, 8);
        if (r0 == nullptr) {
            p2->vf23();
        }
        Unk_c1b030(r0, field_88, &l0);
        r0->field_8 = p2;
        r0->field_10 = r0;
        r0->field_18 = 0x588;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c1c1c0_Self_4c8_48*>(&r0->field_48)->vf2();
    }
    Unk_c1c1c0_Self_4c8* p3 = field_4c8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1c1c0_Self_4c8_48*>(&p3->field_48)->vf3();
        field_4c8 = nullptr;
    }
    field_4c8 = r0;
}
