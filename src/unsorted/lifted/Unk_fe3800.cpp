// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23a3a80;
struct Unk_23b8fb8;
struct Unk_6be8b0_Target;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_fefcb0_Weak;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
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
struct Unk_fe3800_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe3800_Self_58;
struct Unk_fe3800_Local60 {
    Unk_fe3800_Self_58* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fe3800_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe3800_Local60, field_8, 0x8);
struct Unk_fe3800_Self_c0;
struct Unk_fe3800_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fe3800_Self_c0* vf2(u64, u64);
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
struct Unk_fe3800_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    Unk_fe3800_Self_80* field_8;
    Unk_fe3800_Self_c0* field_10;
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
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_c0, field_168, 0x168);
struct Unk_fe3800_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe3800_Self_98;
struct Unk_fe3800_Self_a0;
struct Unk_fe3800_Self {
    u64 _0[0xb];
    Unk_fe3800_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x8];
    u8 field_78[0x8];
    Unk_fe3800_Self_80* field_80;
    u32 field_88;
    u32 field_8c;
    u8 field_90;
    u8 _91[0x7];
    Unk_fe3800_Self_98* field_98;
    Unk_fe3800_Self_a0* field_a0;
    u8 _a8[0x18];
    Unk_fe3800_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fe3800_Self, field_c0, 0xc0);
struct Unk_fe3800_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_58, field_48, 0x48);
struct Unk_fe3800_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_98, field_48, 0x48);
struct Unk_fe3800_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe3800_Self_a0, field_48, 0x48);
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
struct Unk_24056f8_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void vf0();
    Unk_24056f8_Parent();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
};
PKMN_OFFSET_ASSERT(Unk_24056f8_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24056f8_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24056f8_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24056f8_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24056f8_Parent, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24056f8_Parent, field_160, 0x160);
struct Unk_24056f8 : Unk_24056f8_Parent {
    void vf0();
    Unk_24056f8();
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24056f8, field_168, 0x168);
extern u32 Unk_2771620;
void Unk_6aea40(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
void Unk_6be8b0(Unk_23a3a80*, const Unk_6be8b0_Target&, bool);
void Unk_fe3b00(void*, u32, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u64 Unk_24ba170;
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
inline Unk_24056f8_Parent::Unk_24056f8_Parent() : Unk_239a418() {
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_160 = 0x1388;
    memset(field_e0, 0, 0x20);
}

inline Unk_24056f8::Unk_24056f8() : Unk_24056f8_Parent() {
    field_168 = nullptr;
}

// 0x7100fe3800
bool Unk_fe3800(void* a0, u32 a1, bool a2, void* a3, void* a4) {
    Unk_fe3800_Self* self = static_cast<Unk_fe3800_Self*>(a0);
    Unk_fe3800_Self_98** p3_ = static_cast<Unk_fe3800_Self_98**>(a3);
    Unk_fe3800_Self_a0** p4_ = static_cast<Unk_fe3800_Self_a0**>(a4);
    if (self->field_88 != 0 || *p3_ == nullptr || *p4_ == nullptr || a1 % 10 - 1 > 1) {
        return false;
    }
    u64 v0 = Unk_24ba170;
    if (v0 != 0) {
        Unk_fe3800_Self_58* p0 = self->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_fe3800_Self_58_48*>(&p0->field_48)->vf2();
            reinterpret_cast<Unk_fe3800_Self_58_48*>(&p0->field_48)->vf2();
            reinterpret_cast<Unk_fe3800_Self_58_48*>(&p0->field_48)->vf3();
        }
        Unk_fe3800_Local60 l0;
        l0.field_0 = p0;
        l0.field_8 = self->field_78;
        Unk_6aea40(v0, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l0));
        Unk_Release(l0.field_0);
    }
    Unk_fe3800_Self_80* p1 = self->field_80;
    Unk_fe3800_Self_c0* r0;
    Unk_fe3800_Self_c0_48* p2;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_24056f8();
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
        p2 = reinterpret_cast<Unk_fe3800_Self_c0_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p2->vf2();
    }
    Unk_fe3800_Self_c0* p3 = self->field_c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fe3800_Self_c0_48*>(&p3->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    self->field_c0 = r0;
    r0->field_168 = self->field_70;
    void* p4 = Unk_2778c08;
    {
        Unk_239a418_Ref<void> l1 = self->field_c0->vf2();
        Unk_239a418_Ref<void> l2((static_cast<Unk_239a418_Ref<void>&&>(l1)));
        Unk_6be8b0(static_cast<Unk_23a3a80*>(p4), *reinterpret_cast<Unk_6be8b0_Target*>(&l2),
                   false);
    }
    self->field_8c = a1;
    Unk_Share(self->field_98, *p3_);
    Unk_Share(self->field_a0, *p4_);
    self->field_88 = 1;
    self->field_90 = 1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x93) = 0;
    Unk_fe3b00(self, a1, a2);
    return true;
}
