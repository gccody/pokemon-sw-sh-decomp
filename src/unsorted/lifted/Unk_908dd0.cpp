// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_762d90;
struct Unk_765ac0;
struct Unk_765d90;
struct Unk_7ee6b0;
struct Unk_7ef320;
struct Unk_7ef330;
struct Unk_7f09c0;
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
struct Unk_23a7aa8;
struct Unk_908dd0_Arg1_0 {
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
    Unk_908dd0_Arg1_0* field_8;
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
struct Unk_908dd0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
void* Unk_7ef330_getField60(const Unk_7ef330*);
void Unk_76f650(void*, void*, void*);
void Unk_7655b0(void*, u32);
u32 Unk_7eef50(void*, u32);
void Unk_765830(void*, u32);
void Unk_765ac0_call(const Unk_765ac0*, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void Unk_762d90_call(const Unk_762d90*, u16);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
u8 Unk_7efe10(void*);
void Unk_7664a0(void*, u8, u32);
u32 Unk_7eff10(const Unk_7ee6b0*, u8);
void Unk_765db0(void*, u32, u8);
u32 Unk_765d90_call(const Unk_765d90*, u8);
void* Unk_7ef320_getField60(const Unk_7ef320*);
void Unk_765b00(void*, u8, u8);
u32 Unk_7f01b0(const Unk_7ee6b0*, u8);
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

// 0x7100908dd0
void Unk_908dd0(void* a0, void* a1, void* a2) {
    Unk_23a7aa8** self = static_cast<Unk_23a7aa8**>(a0);
    Unk_908dd0_Arg1_0** p1_ = static_cast<Unk_908dd0_Arg1_0**>(a1);
    *self = nullptr;
    Unk_908dd0_Arg1_0* p0 = *p1_;
    if (a2 != nullptr) {
        void* r0 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(a2));
        Unk_23a7aa8* r1;
        {
            Unk_2771620_Scope s0(p0);
            r1 = p0->vf2(0xb8, 8);
            if (r1 == nullptr) {
                p0->vf23();
            }
            Unk_76f650(r1, *p1_, r0);
            r1->field_8 = p0;
            r1->field_10 = r1;
            r1->field_18 = 0xb8;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_908dd0_Self_0_48*>(&r1->field_48)->vf2();
        }
        Unk_23a7aa8* p1 = *self;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_908dd0_Self_0_48*>(&p1->field_48)->vf3();
            *self = nullptr;
        }
        *self = r1;
        Unk_7655b0(r1, Unk_7eef50(a2, 0xd));
        Unk_765830(r1, Unk_7eef50(a2, 0x17));
        Unk_765ac0_call(reinterpret_cast<const Unk_765ac0*>(r1),
                        Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a2)));
        Unk_762d90_call(reinterpret_cast<const Unk_762d90*>(r1),
                        Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a2)));
        if (!Unk_7efe10(a2)) {
            return;
        }
        u32 v0 = 0;
        do {
            Unk_7664a0(r1, static_cast<u8>(v0),
                       Unk_7eff10(static_cast<const Unk_7ee6b0*>(a2), static_cast<u8>(v0)));
            Unk_765db0(r1, v0,
                       static_cast<u8>(Unk_765d90_call(
                           static_cast<const Unk_765d90*>(
                               Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a2))),
                           static_cast<u8>(v0))));
            Unk_765b00(r1, static_cast<u8>(v0),
                       static_cast<u8>(
                           Unk_7f01b0(static_cast<const Unk_7ee6b0*>(a2), static_cast<u8>(v0))));
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < Unk_7efe10(a2));
        return;
    }
    Unk_23a7aa8* r2;
    {
        Unk_2771620_Scope s1(p0);
        r2 = p0->vf2(0xb8, 8);
        if (r2 == nullptr) {
            p0->vf23();
        }
        new (r2) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(*p1_));
        r2->field_8 = p0;
        r2->field_10 = r2;
        r2->field_18 = 0xb8;
        r2->field_20 = 8;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_908dd0_Self_0_48*>(&r2->field_48)->vf2();
    }
    Unk_23a7aa8* p2 = *self;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_908dd0_Self_0_48*>(&p2->field_48)->vf3();
        *self = nullptr;
    }
    *self = r2;
}
