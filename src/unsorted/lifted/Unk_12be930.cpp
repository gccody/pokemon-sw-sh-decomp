// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
struct Unk_2446610;
struct Unk_12be930_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2446610* vf2(u64, u64);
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
struct Unk_2446610 {
    Unk_2446610(void*, u32, u32, u32);
    u64 _0[0x1];
    Unk_12be930_Self_8* field_8;
    Unk_2446610* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2446610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2446610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2446610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2446610, field_48, 0x48);
struct Unk_12be930_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12be930_Self {
    u64 _0[0x1];
    Unk_12be930_Self_8* field_8;
    u8 _10[0x60];
    Unk_2446610* field_70;
    u8 _78[0x40];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12be930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12be930_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12be930_Self, field_b8, 0xb8);
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_12be930_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_12be930_Self_b8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27eea08_Data_0 {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_27eea08_Data_0, field_28, 0x28);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27eea08_Data_0* Unk_27eea08;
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
template <class T0, class T1>
inline void Unk_12be930_Part(T0& p4, T1& r1) {
    Unk_2771620_Scope s1(p4);
    r1 = reinterpret_cast<Unk_23a0e68*>(p4->vf2(0x80, 8));
    if (r1 == nullptr) {
        p4->vf23();
    }
    new (r1) Unk_23a0e68(0x20);
    r1->field_8 = p4;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
}

// 0x71012be930
void Unk_12be930(void* a0, bool a1) {
    Unk_12be930_Self* self = static_cast<Unk_12be930_Self*>(a0);
    void* p1 = Unk_27eea08->field_28;
    Unk_12be930_Self_8* p0 = self->field_8;
    Unk_2446610* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x3d0, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2446610(p1, 1, a1, 0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x3d0;
        r0->field_20 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be930_Self_70_48*>(&r0->field_48)->vf2();
    }
    Unk_2446610* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12be930_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r0;
    Unk_23a0e68** p3 = reinterpret_cast<Unk_23a0e68**>(self->field_b8);
    for (u64 v0 = 0; v0 < 7; ++v0) {
        Unk_12be930_Self_8* p4 = self->field_8;
        Unk_23a0e68* r1;
        Unk_12be930_Part(p4, r1);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_12be930_Self_b8_0_48*>(&r1->field_48)->vf2();
        }
        Unk_23a0e68* p5 = *p3;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12be930_Self_b8_0_48*>(&p5->field_48)->vf3();
            *p3 = nullptr;
        }
        Unk_23a0e68** p6 = p3 + 1;
        *p3 = r1;
        p3 = p6;
    }
}
