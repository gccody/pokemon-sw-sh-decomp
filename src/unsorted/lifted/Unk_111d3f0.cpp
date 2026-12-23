// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_239a4c0_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_111d3f0_Local38;
struct Unk_111d3f0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_111d3f0_Local38 vf2();
};
struct Unk_111d3f0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_111d3f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2419350;
struct Unk_111d3f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2419350* vf2(u64, u64);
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
struct Unk_111d3f0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2419350 {
    Unk_2419350(Unk_239a418*, Unk_239a418*);
    u64 _0[0x1];
    Unk_111d3f0_Arg1* field_8;
    Unk_2419350* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_111d3f0_Local48_0_48 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2419350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2419350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2419350, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2419350, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2419350, field_48, 0x48);
struct Unk_241ff00 {
    void Unk_11c0a70(const Unk_239a4c0_Ref<Unk_2419350>&);
    u64 _0[0x59];
    Unk_111d3f0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_241ff00, field_2c8, 0x2c8);
struct Unk_111d3f0_Local38_0;
struct Unk_111d3f0_Local38 {
    Unk_111d3f0_Local38() {}
    Unk_111d3f0_Local38(const Unk_111d3f0_Local38&);
    Unk_111d3f0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_111d3f0_Local38, field_0, 0x0);
struct Unk_111d3f0_Local38_0 {
    u64 _0[0x9];
    Unk_111d3f0_Local38_0_48 field_48;
    u8 _50[0x10];
    Unk_111d3f0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_111d3f0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_111d3f0_Local38_0, field_60, 0x60);
struct Unk_23f4318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2424100_0 {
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
    u8 _8[0x40];
};
struct Unk_2424100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2424100 : Unk_2424100_0, Unk_2424100_48 {
    void vf0();
    Unk_2424100() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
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

// 0x710111d3f0
Unk_2419350* Unk_111d3f0(void* a0, void* a1) {
    Unk_111d3f0_Arg1* p1_ = static_cast<Unk_111d3f0_Arg1*>(a1);
    Unk_111d3f0_Local38 l0 = static_cast<Unk_241ff00*>(a0)->field_2c8->vf2();
    Unk_111d3f0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_111d3f0_Local38_0_60* p1 = p0->field_60;
    void* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f4318::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    (&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_2419350* r1;
    Unk_111d3f0_Local48_0_48* p3;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = p1_->vf2(0x68, 8);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_2419350(static_cast<Unk_239a418*>(a0), static_cast<Unk_239a418*>(p2));
        new (r1) Unk_2424100;
        r1->field_8 = p1_;
        p3 = &r1->field_48;
        r1->field_10 = r1;
        r1->field_18 = 0x68;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        p3->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2419350> l1(
            (reinterpret_cast<const Unk_239a418_Ref<Unk_2419350>&>(r1)));
        static_cast<Unk_241ff00*>(a0)->Unk_11c0a70(
            *reinterpret_cast<Unk_239a4c0_Ref<Unk_2419350>*>(&l1));
    }
    if (r1 != nullptr) {
        p3->vf3();
        return r1;
    }
    return r1;
}
