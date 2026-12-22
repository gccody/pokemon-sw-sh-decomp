// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_b37230_Local60 {
    u64 _0[0x4];
};
struct Unk_b37230_Local80__0_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b37230_Local80_0;
struct Unk_b37230_Local80_8;
struct Unk_b37230_Local80 {
    Unk_b37230_Local80_0* field_0;
    Unk_b37230_Local80_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b37230_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b37230_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b37230_Local80, field_18, 0x18);
struct Unk_b37230_Local80_0 {
    virtual void vf0();
    u8 _8[0x1c];
    bool field_24;
    u8 field_25;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Local80_0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_b37230_Local80_0, field_25, 0x25);
struct Unk_b37230_Local88_0;
struct Unk_b37230_Local88 {
    Unk_b37230_Local88() {}
    Unk_b37230_Local88(const Unk_b37230_Local88&);
    Unk_b37230_Local88_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Local88, field_0, 0x0);
struct Unk_b37230_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_b37230_Return;
struct Unk_23cf760 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual Unk_b37230_Return vf19();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf760, field_48, 0x48);
struct Unk_23cf760_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b37230_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b37230_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x8];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b37230_Self, field_20, 0x20);
struct Unk_b37230_Local80__0_308;
struct Unk_23d08c0 {
    u64 _0[0x61];
    Unk_b37230_Local80__0_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_308, 0x308);
struct Unk_b37230_Arg2 {
    u64 _0[0x2];
    u8 field_10[0x4c];
    u8 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b37230_Arg2, field_5c, 0x5c);
struct Unk_b37230_Local80__0_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Local80__0_308, field_48, 0x48);
struct Unk_b37230_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b37230_Local88_0, field_48, 0x48);
struct Unk_b37230_Return {
    u64 _0[0x3];
};
struct Unk_b37230_S0 {
    u64 _0[0x4];
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_b37230_Local60 Unk_12f85b0(void*, void*);
void Unk_b36b00(void*, void*, void*, void*, void*);
Unk_b37230_Local88 Unk_b348a0(void*, bool, void*);

// 0x7100b37230
Unk_b37230_Return Unk_b37230(void* a0, u32 a1, void* a2) {
    Unk_b37230_Self* self = static_cast<Unk_b37230_Self*>(a0);
    Unk_b37230_Arg2* p2_ = static_cast<Unk_b37230_Arg2*>(a2);
    Unk_b37230_Return result;
    Unk_b37230_S0 l4;
    {
        Unk_239a418_Ref<Unk_23d08c0> l0 =
            Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(self->field_10));
        Unk_b37230_Local80__0_308* p0 = l0.m_ptr->field_308;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_b37230_Local80__0_308_48*>(&p0->field_48)->vf2();
            Unk_b37230_Local60 l1 = Unk_12f85b0(p0, p2_->field_10);
            reinterpret_cast<Unk_b37230_Local80__0_308_48*>(&p0->field_48)->vf3();
        } else {
            Unk_b37230_Local60 l2 = Unk_12f85b0(nullptr, p2_->field_10);
        }
    }
    Unk_b37230_Local80 l3;
    l3.field_10 = 0;
    l3.field_18 = 0;
    l3.field_0 = nullptr;
    l3.field_8 = nullptr;
    Unk_b36b00(self, &l3, self->field_20, p2_, &l4);
    u8 v0 = p2_->field_5c;
    Unk_b37230_Local80_0* p1 = l3.field_0;
    p1->field_25 = v0;
    p1->field_24 = a1 == 1;
    Unk_b37230_Local88 l5 = Unk_b348a0(self, a1 < 2, p1);
    Unk_b37230_Local88_0* p2 = l5.field_0;
    l3.field_0 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        l3.field_8->vf3(p1, l3.field_10, l3.field_18);
    }
    Unk_23cf760* p3;
    if (p2 != nullptr) {
        Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p2).Release();
        p3 = r0;
    } else {
        p3 = nullptr;
    }
    Unk_23cf760* p4;
    if (p3 == nullptr) {
        p4 = nullptr;
    } else {
        p4 = p3;
    }
    new (&result) Unk_b37230_Return(p4->vf19());
    if (p4 != nullptr) {
        reinterpret_cast<Unk_23cf760_Object_48*>(&p4->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b37230_Local88_0_48*>(&p2->field_48)->vf3();
    }
    Unk_b37230_Local80_0* p5 = l3.field_0;
    l3.field_0 = nullptr;
    if (p5 == nullptr) {
        return result;
    }
    p5->vf0();
    l3.field_8->vf3(p5, l3.field_10, l3.field_18);
    return result;
}
