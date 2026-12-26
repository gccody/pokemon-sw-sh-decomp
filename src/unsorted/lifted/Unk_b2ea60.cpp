// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_e7ea90_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_b2ea60_Local38;
struct Unk_b2ea60_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b2ea60_Local38 vf2();
};
struct Unk_b2ea60_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_b2ea60_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2ea60_Local68_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2ea60_Local68_0_60;
struct Unk_23a0e68;
struct Unk_b2ea60_S0 {
    u64 _0[0xc];
    Unk_b2ea60_Local68_0_60* field_60;
    Unk_23a0e68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b2ea60_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b2ea60_S0, field_68, 0x68);
struct Unk_b2ea60_Self_8 {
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
    Unk_b2ea60_Self_8* field_8;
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
struct Unk_b2ea60_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2ea60_Self {
    u64 _0[0x1];
    Unk_b2ea60_Self_8* field_8;
    u8 _10[0xa8];
    void* field_b8;
    u8 _c0[0x208];
    Unk_b2ea60_Self_2c8* field_2c8;
    u8 _2d0[0x440];
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b2ea60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b2ea60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b2ea60_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_b2ea60_Self, field_710, 0x710);
struct Unk_b2ea60_Local38_0;
struct Unk_b2ea60_Local38 {
    Unk_b2ea60_Local38() {}
    Unk_b2ea60_Local38(const Unk_b2ea60_Local38&);
    Unk_b2ea60_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b2ea60_Local38, field_0, 0x0);
struct Unk_b2ea60_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_b2ea60_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b2ea60_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b2ea60_Local38_0, field_60, 0x60);
struct Unk_b2ea60_Local68_0 {
    u64 _0[0xc];
    Unk_b2ea60_Local68_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b2ea60_Local68_0, field_60, 0x60);
struct Unk_b2ea60_Local68_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b2ea60_Local68_0_60, field_48, 0x48);
struct Unk_23cee40 {
    static Unk_239a418_Type* Unk_GetType();
};
extern u32 Unk_2771620;
Unk_239a418_Ref<Unk_b2ea60_Local68_0> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_b2ed40(void*, void*);
bool Unk_105c3c0_call(u64);
void Unk_104e050(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_5cfad0_Literal Unk_23cedb8 __attribute__((visibility("hidden")));
extern u64 Unk_24ba668;
extern void* Unk_24ba598;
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

// 0x7100b2ea60
void Unk_b2ea60(void* a0) {
    Unk_b2ea60_Local38 l2;
    Unk_b2ea60_Self* self = static_cast<Unk_b2ea60_Self*>(a0);
    Unk_5cfaf0_Name l0 = (&Unk_23cedb8)->Unk_5cfad0();
    Unk_239a418_Ref<Unk_b2ea60_Local68_0> l1 =
        Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(self->field_b8), l0, 0xa);
    if (l1.m_ptr == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    new (&l2) Unk_b2ea60_Local38(self->field_2c8->vf2());
    Unk_b2ea60_Local38_0* p0 = l2.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_b2ea60_Local38_0_60* p1 = p0->field_60;
    Unk_b2ea60_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cee40::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_b2ea60_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_b2ea60_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_b2ea60_Local68_0_60* p3 = l1.m_ptr->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b2ea60_Local68_0_60_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_b2ea60_Local68_0_60_48*>(&p3->field_48)->vf2();
    }
    Unk_b2ea60_Local68_0_60* p4 = p2->field_60;
    p2->field_60 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b2ea60_Local68_0_60_48*>(&p4->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b2ea60_Local68_0_60_48*>(&p3->field_48)->vf3();
    }
    Unk_b2ea60_Self_8* p5 = self->field_8;
    Unk_23a0e68* r1;
    {
        Unk_2771620_Scope s0(p5);
        r1 = p5->vf2(0x80, 8);
        if (r1 == nullptr) {
            p5->vf23();
        }
        new (r1) Unk_23a0e68(0x400);
        r1->field_8 = p5;
        r1->field_10 = r1;
        r1->field_18 = 0x80;
        r1->field_20 = 8;
    }
    bool v0;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_b2ea60_Result1_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_b2ea60_Result1_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_b2ea60_Result1_48*>(&r1->field_48)->vf2();
        v0 = false;
    } else {
        v0 = true;
    }
    Unk_23a0e68* p6 = p2->field_68;
    p2->field_68 = r1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b2ea60_Result1_48*>(&p6->field_48)->vf3();
    }
    if (!v0) {
        reinterpret_cast<Unk_b2ea60_Result1_48*>(&r1->field_48)->vf3();
    }
    Unk_b2ed40(p2, self->field_710);
    if (Unk_105c3c0_call(Unk_24ba668)) {
        Unk_104e050(Unk_24ba598);
    }
    if (!v0) {
        reinterpret_cast<Unk_b2ea60_Result1_48*>(&r1->field_48)->vf3();
    }
}
