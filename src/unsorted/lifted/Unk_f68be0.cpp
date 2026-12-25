// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <memory>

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
struct Unk_f68be0_Self_60;
struct Unk_f68be0_Self_8;
struct Unk_f68be0_Freer {
    void operator()(Unk_f68be0_Self_60* ptr) const;
    Unk_f68be0_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_f68be0_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_f68be0_Self_8* field_8;
    u8 _10[0x38];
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
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_f68be0_Self_60;
struct Unk_23ff690 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23ff690();
    std::unique_ptr<Unk_f68be0_Self_60, Unk_f68be0_Freer> field_60;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_23ff690, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ff690, field_d8, 0xd8);
struct Unk_f68be0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f68be0_Self_60* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_f68be0_Self_60_0;
struct Unk_f68be0_Self_60 {
    Unk_f68be0_Self_60_0* field_0;
    Unk_f68be0_Self_60_0* field_8;
    u64 field_10;
    Unk_f68be0_Self_8* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60, field_28, 0x28);
struct Unk_f68be0_Self_60_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f68be0_Self_60_0_0;
struct Unk_f68be0_Self_60_0 {
    Unk_f68be0_Self_60_0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60_0, field_0, 0x0);
struct Unk_f68be0_Self_60_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f68be0_Self_60_0_0, field_48, 0x48);
extern u32 Unk_2771620;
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
inline void Unk_f68be0_Freer::operator()(Unk_f68be0_Self_60* ptr) const {
    Unk_f68be0_Self_60_0* p2 = ptr->field_0;
    if (p2 != nullptr) {
        Unk_f68be0_Self_60_0* p3 = ptr->field_8;
        if (p3 != p2) {
            Unk_f68be0_Self_60_0* p4 = p3;
            Unk_f68be0_Self_60_0* p5 = p3;
            do {
                Unk_f68be0_Self_60_0_0* p6 =
                    reinterpret_cast<Unk_f68be0_Self_60_0*>(reinterpret_cast<u8*>(p5) - 0x8)
                        ->field_0;
                Unk_f68be0_Self_60_0* p7 =
                    reinterpret_cast<Unk_f68be0_Self_60_0*>(reinterpret_cast<u8*>(p5) - 0x8);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_f68be0_Self_60_0_0_48*>(&p6->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) - 0x8) = 0;
                }
                p4 = p7;
                p5 = p7;
            } while (p2 != p5);
        }
        void* p8 = ptr->field_0;
        ptr->field_8 = p2;
        ptr->field_18->vf3(p8, ptr->field_10 - reinterpret_cast<u64>(p8), 8);
    }
    field_0->vf3(ptr, field_8, field_10);
}

// 0x7100f68be0
Unk_23ff690::Unk_23ff690() : Unk_239a418() {
    field_d8 = 0;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    Unk_f68be0_Self_8* p0 = field_8;
    field_d0 = 0;
    Unk_f68be0_Self_60* r0 = p0->vf2(0x30, 8);
    {
        Unk_2771620_Scope s0(p0);
        r0->field_0 = nullptr;
        r0->field_8 = nullptr;
        r0->field_10 = 0;
        r0->field_18 = p0;
        r0->field_20 = 0;
        r0->field_28 = 0;
    }
    field_60 =
        std::unique_ptr<Unk_f68be0_Self_60, Unk_f68be0_Freer>(r0, Unk_f68be0_Freer{p0, 0x30, 8});
}
