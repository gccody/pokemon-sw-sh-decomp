// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13456e0_T;
struct Unk_1345820_T;
struct Unk_1345960_T;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_24ba4e0_Type;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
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
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_1345430_Local38 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1345430_Local38, field_0, 0x0);
struct Unk_137e480_Result_58;
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
struct Unk_137e480_Result_58 {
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
    virtual u64 vf10(void*);
};
struct Unk_1345430_Self {
    u64 _0[0xc];
    u8 field_60[0x1d0];
    u8 field_230[0x21fc0];
    u8 field_221f0[0xf8];
    u16 field_222e8;
};
PKMN_OFFSET_ASSERT(Unk_1345430_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1345430_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1345430_Self, field_221f0, 0x221f0);
PKMN_OFFSET_ASSERT(Unk_1345430_Self, field_222e8, 0x222e8);
struct Unk_23a7aa8;
struct Unk_1350ca0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1350ca0_Arg2* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_1350ca0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u64 Unk_1346e90(Unk_13471e0_Store*, const u32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33c70;
extern u8 Unk_1f33c74;
extern u8 Unk_1f33c78;
extern u8 Unk_1f33c7c;
extern u32 Unk_2771620;
u32 Unk_1350900(u64, u32, void*, bool);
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

// 0x7101345430
s64 Unk_1345430(void* a0) {
    Unk_1345430_Self* self = static_cast<Unk_1345430_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    Unk_1345430_Local38 l1;
    *reinterpret_cast<void**>(&l1) = self->field_60;
    u64 l2;
    l2 = 0x1d0;
    if (!r0->Unk_1346030<Unk_13456e0_T>(*reinterpret_cast<u32*>(&Unk_1f33c70),
                                        *reinterpret_cast<Unk_13456e0_T**>(&l1), l2)
             .field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f33c70);
        }
    }
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l0);
    *reinterpret_cast<void**>(&l1) = self->field_230;
    l2 = 0x21fc0;
    if (!r1->Unk_1346030<Unk_1345820_T>(*reinterpret_cast<u32*>(&Unk_1f33c74),
                                        *reinterpret_cast<Unk_1345820_T**>(&l1), l2)
             .field_0) {
        Unk_137e480_Result_58* p3 = r1->field_58;
        if (p3 != nullptr) {
            p3->vf10(&Unk_1f33c74);
        }
    }
    void* p4 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), l0);
    *reinterpret_cast<void**>(&l1) = self->field_221f0;
    l2 = 0xf8;
    if (!r2->Unk_1346030<Unk_1345960_T>(*reinterpret_cast<u32*>(&Unk_1f33c78),
                                        *reinterpret_cast<Unk_1345960_T**>(&l1), l2)
             .field_0) {
        Unk_137e480_Result_58* p5 = r2->field_58;
        if (p5 != nullptr) {
            p5->vf10(&Unk_1f33c78);
        }
    }
    void* p6 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_13471e0_Store* r3 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), *reinterpret_cast<s32*>(&l1));
    u64 r4 = Unk_1346e90(r3, *reinterpret_cast<u32*>(&Unk_1f33c7c));
    s64 v0;
    u32 v1 = static_cast<u32>(r4) >> 0x10;
    if (!static_cast<u8>(r4)) {
        Unk_137e480_Result_58* p7 = Unk_Get(r3->field_58);
        if (p7 != nullptr) {
            v0 = p7->vf10(&Unk_1f33c7c);
        } else {
            v0 = 0;
        }
    } else {
        v0 = r4;
    }
    self->field_222e8 = v1;
    return v0;
}

// 0x7101350ca0
u32 Unk_1350ca0(u64 a0, u32 a1, void* a2, bool a3) {
    Unk_1350ca0_Arg2* p2_ = static_cast<Unk_1350ca0_Arg2*>(a2);
    Unk_23a7aa8* r0;
    {
        Unk_2771620_Scope s0(p2_);
        r0 = p2_->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p2_->vf23();
        }
        new (r0) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p2_));
        r0->field_8 = p2_;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1350ca0_Local48_0_48*>(&r0->field_48)->vf2();
    }
    Unk_23a7aa8* l0;
    Unk_Retain(l0, r0);
    u32 r1 = Unk_1350900(a0, a1, &l0, a3);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1350ca0_Local48_0_48*>(&r0->field_48)->vf3();
        l0 = nullptr;
        reinterpret_cast<Unk_1350ca0_Local48_0_48*>(&r0->field_48)->vf3();
        return r1;
    }
    return r1;
}
