// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23a3a80;
struct Unk_6be8b0_Target;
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
template <class T>
inline T* Unk_TakeAddress(T&& made) {
    return &made;
}
struct Unk_120f7f0_Self_68;
struct Unk_120f7f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_120f7f0_Self_68* vf2(u64, u64);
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
struct Unk_120f7f0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    Unk_120f7f0_Self_8* field_8;
    Unk_120f7f0_Self_68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self_68, field_168, 0x168);
struct Unk_120f7f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f7f0_Self {
    u64 _0[0x1];
    Unk_120f7f0_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_120f7f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_120f7f0_Self, field_68, 0x68);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_241a398_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void vf0();
    Unk_241a398_Parent();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
};
PKMN_OFFSET_ASSERT(Unk_241a398_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241a398_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a398_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241a398_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241a398_Parent, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_241a398_Parent, field_160, 0x160);
struct Unk_241a398 : Unk_241a398_Parent {
    void vf0();
    Unk_241a398();
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_241a398, field_168, 0x168);
extern u32 Unk_2771620;
void Unk_6be8b0(Unk_23a3a80*, const Unk_6be8b0_Target&, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_2778c08;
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
inline Unk_241a398_Parent::Unk_241a398_Parent() : Unk_239a418() {
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_160 = 0x3e9;
    memset(field_e0, 0, 0x20);
}

inline Unk_241a398::Unk_241a398() : Unk_241a398_Parent() {
    field_168 = nullptr;
}

// 0x710120f7f0
void Unk_120f7f0(void* a0) {
    Unk_120f7f0_Self* self = static_cast<Unk_120f7f0_Self*>(a0);
    Unk_120f7f0_Self_8* p0 = self->field_8;
    Unk_120f7f0_Self_68* r0;
    Unk_120f7f0_Self_68_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_241a398();
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
        p1 = reinterpret_cast<Unk_120f7f0_Self_68_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    Unk_120f7f0_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_120f7f0_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r0;
    r0->field_168 = self->field_60;
    void* p3 = Unk_2778c08;
    Unk_6be8b0(static_cast<Unk_23a3a80*>(p3),
               *reinterpret_cast<Unk_6be8b0_Target*>(Unk_TakeAddress(Unk_239a418_Ref<void>(
                   (static_cast<Unk_239a418_Ref<void>&&>(self->field_68->vf2()))))),
               false);
}
