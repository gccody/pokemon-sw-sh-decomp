// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_770cd0;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_762950_Self_60;
struct Unk_23a7b18;
struct Unk_762950_Arg1;
struct Unk_762950_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    Unk_Freer<Unk_762950_Self_60*> field_60;
    u8 _78[0x20];
    Unk_23a7b18* field_98;
    Unk_Deleter<Unk_762950_Arg1*> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_762950_Self, field_a0, 0xa0);
struct Unk_762950_Local60 {
    u64 field_0;
    Unk_Freer<Unk_762950_Self_60*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_762950_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_762950_Local60, field_8, 0x8);
struct Unk_762950_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_762950_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23a7b18 {
    virtual void vf0();
    Unk_23a7b18();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_762950_Arg2 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762950_Arg2, field_98, 0x98);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23a7938_0 {
    virtual ~Unk_23a7938_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a7938_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a7938 : Unk_23a7938_0, Unk_23a7938_48 {
    ~Unk_23a7938();
    Unk_23a7938() {}
};
struct Unk_766730_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766730_Self, field_98, 0x98);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_762950_Local60 Unk_76f850(void*);
void Unk_770cd0_set(Unk_770cd0*, u64, u64);
void Unk_771120(void*, void*);
extern u8 Unk_2779a18;
u32 Unk_773210(void*, u8);
u32 Unk_773370(void*, u8);
u32 Unk_7734d0(void*, u8);
void Unk_779db0(void*, u8, u16);
void Unk_779f10(void*, u8, u8);
void Unk_77a070(void*, u8, u8);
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

// 0x7100762950
void Unk_762950(Unk_762950_Self* a0, void* a1, void* a2) {
    Unk_762950_Arg1* p1_ = static_cast<Unk_762950_Arg1*>(a1);
    Unk_762950_Arg2* p2_ = static_cast<Unk_762950_Arg2*>(a2);
    a0->field_38 = 0;
    new (a0) Unk_236d378;
    a0->field_40 = 0;
    memset(a0->field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    a0->field_50 = 0;
    new (a0) Unk_23a7938;
    a0->field_8 = v2;
    memset(&a0->field_58, 0, 0x60);
    Unk_762950_Local60 l0 = Unk_76f850(p1_);
    u64 v3 = l0.field_0;
    l0.field_0 = 0;
    u64 v4 = a0->field_58;
    a0->field_58 = v3;
    if (v4 != 0) {
        a0->field_60.field_0->vf3(v4, a0->field_60.field_8, a0->field_60.field_10);
        u64 v5 = l0.field_0;
        a0->field_60 = l0.field_8;
        l0.field_0 = 0;
        if (v5 != 0) {
            l0.field_8.field_0->vf3(v5, l0.field_8.field_8, l0.field_8.field_10);
        }
    } else {
        *reinterpret_cast<Unk_Block<0x18>*>(&a0->field_60.field_0) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8.field_0);
        l0.field_0 = 0;
    }
    void* r1 = p1_->vf2(0x20, 8);
    Unk_23a7b18* r2;
    {
        Unk_2771620_Scope s0(p1_);
        r2 = new (r1) Unk_23a7b18();
    }
    Unk_23a7b18* p0 = a0->field_98;
    a0->field_98 = r2;
    if (p0 != nullptr) {
        p0->vf0();
        a0->field_a0.field_0->vf3(p0, a0->field_a0.field_8, a0->field_a0.field_10);
    }
    a0->field_a0 = Unk_Deleter<Unk_762950_Arg1*>{p1_, 0x20, 8};
    Unk_770cd0_set(reinterpret_cast<Unk_770cd0*>(a0->field_98), a0->field_58, 0);
    Unk_771120(p2_->field_98, &Unk_2779a18);
    a0->vf5(&Unk_2779a18);
}

// 0x7100766730
void Unk_766730(void* a0, u8 a1, u8 a2) {
    Unk_766730_Self* self = static_cast<Unk_766730_Self*>(a0);
    if (a1 == a2) {
        return;
    }
    if (static_cast<u8>(a2 | a1) > 3) {
        return;
    }
    u32 r0 = Unk_773210(self->field_98, a1);
    u32 r1 = Unk_773370(self->field_98, a1);
    u32 r2 = Unk_7734d0(self->field_98, a1);
    void* p0 = self->field_98;
    Unk_779db0(p0, a1, static_cast<u16>(Unk_773210(p0, a2)));
    void* p1 = self->field_98;
    Unk_779f10(p1, a1, static_cast<u8>(Unk_773370(p1, a2)));
    void* p2 = self->field_98;
    Unk_77a070(p2, a1, static_cast<u8>(Unk_7734d0(p2, a2)));
    Unk_779db0(self->field_98, a2, static_cast<u16>(r0));
    Unk_77a070(self->field_98, a2, static_cast<u8>(r2));
    Unk_779f10(self->field_98, a2, static_cast<u8>(r1));
}
