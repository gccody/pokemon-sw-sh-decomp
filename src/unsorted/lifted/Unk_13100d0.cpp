// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_13100d0_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x10];
    u64 field_70;
    u32 field_78;
    u8 _7c[0x14];
    u8 field_90;
    u8 _91[0x1];
    u16 field_92;
};
PKMN_OFFSET_ASSERT(Unk_13100d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13100d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13100d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13100d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13100d0_Self, field_92, 0x92);
struct Unk_23a0e68;
struct Unk_131cf00_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_131cf00_Self_8* field_8;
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
struct Unk_131cf00_Self_5e0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131cf00_Self_5e0 {
    Unk_23a0e68* field_0;
    Unk_23a0e68* field_8;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_131cf00_Self_5e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_131cf00_Self_5e0, field_8, 0x8);
struct Unk_131cf00_Self_18a0;
struct Unk_131cf00_Self {
    u64 _0[0x1];
    Unk_131cf00_Self_8* field_8;
    u8 _10[0x5d0];
    u8 field_5e0[0x12c0];
    Unk_131cf00_Self_18a0* field_18a0;
};
PKMN_OFFSET_ASSERT(Unk_131cf00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_131cf00_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_131cf00_Self, field_18a0, 0x18a0);
struct Unk_131cf00_Self_18a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131cf00_Self_18a0, field_48, 0x48);
struct Unk_131cf00_S0 {
    u64 _0[0x1];
};
void Unk_1310860(u64);
void Unk_177f9c0(u64, u32, u32, u16, u32, u8);
extern u32 Unk_2771620;
Unk_131cf00_Self_18a0* Unk_131f950(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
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

// 0x71013100d0
void Unk_13100d0(void* a0, u16 a1, u32 a2) {
    Unk_13100d0_Self* self = static_cast<Unk_13100d0_Self*>(a0);
    if (!a1) {
        return;
    }
    u32 v0 = a1;
    Unk_1310860(self->field_58);
    Unk_177f9c0(self->field_70, v0, self->field_78, self->field_92, a2, self->field_90);
}

// 0x710131cf00
void Unk_131cf00(void* a0) {
    Unk_131cf00_Self* self = static_cast<Unk_131cf00_Self*>(a0);
    Unk_131cf00_Self_8* p0 = self->field_8;
    Unk_131cf00_S0 l2;
    Unk_131cf00_Self_8* l1;
    u32 l0;
    l0 = 0x64;
    l1 = p0;
    Unk_131cf00_Self_8* p1 = p0;
    Unk_131cf00_Self_5e0* p2 = reinterpret_cast<Unk_131cf00_Self_5e0*>(self->field_5e0);
    u64 v0 = 0;
    do {
        Unk_23a0e68* r0;
        {
            Unk_2771620_Scope s0(p1);
            r0 = p1->vf2(0x80, 8);
            if (r0 == nullptr) {
                p1->vf23();
            }
            new (r0) Unk_23a0e68(0x25);
            r0->field_8 = p1;
            r0->field_10 = r0;
            r0->field_18 = 0x80;
            r0->field_20 = 8;
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_131cf00_Self_5e0_0_48*>(&r0->field_48)->vf2();
        }
        Unk_23a0e68* p3 = p2->field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_131cf00_Self_5e0_0_48*>(&p3->field_48)->vf3();
            p2->field_0 = nullptr;
        }
        p2->field_0 = r0;
        Unk_131cf00_Self_8* p4 = l1;
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s1(p4);
            r1 = p4->vf2(0x80, 8);
            if (r1 == nullptr) {
                p4->vf23();
            }
            new (r1) Unk_23a0e68(0xc7);
            r1->field_8 = p4;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_131cf00_Self_5e0_0_48*>(&r1->field_48)->vf2();
        }
        Unk_23a0e68* p5 = p2->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_131cf00_Self_5e0_0_48*>(&p5->field_48)->vf3();
            p2->field_8 = nullptr;
        }
        Unk_131cf00_Self_5e0* p6 = p2 + 1;
        p2->field_8 = r1;
        Unk_131cf00_Self_8* p7 = l1;
        p1 = p7;
        p2 = p6;
        v0 = v0 + 1;
    } while (v0 < 0x64);
    Unk_Assign(self->field_18a0, Unk_239a418_Ref<Unk_131cf00_Self_18a0>(Unk_131f950(
                                     &l2, reinterpret_cast<Unk_239a418_Allocator*>(p1), l0,
                                     *reinterpret_cast<Unk_239a418_Allocator**>(&l1))));
}
