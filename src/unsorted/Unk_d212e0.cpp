// Scope: common
#include <types.h>
#include "unsorted/Unk_13ca950.h"
struct Unk_239a418_Allocator;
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
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u64 field_50;
    u8 _58[0x58];
    u8 field_b0[0xf0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_d212e0_Local70_0_70;
struct Unk_23e0b50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_d212e0_Local70_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_70, 0x70);
struct Unk_d212e0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d212e0_Local70_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d212e0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d212e0_S0, field_1a0, 0x1a0);
struct Unk_d212e0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d212e0_S1, field_10, 0x10);
struct Unk_d212e0_Local70_0_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u8 field_a0[0x10];
    u8 field_b0[0x148];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d212e0_Local70_0_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d212e0_Local70_0_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d212e0_Local70_0_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d212e0_Local70_0_70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d212e0_Local70_0_70, field_208, 0x208);
struct Unk_d212e0_S2 {
    u64 _0[0x9];
    Unk_d212e0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d212e0_S2, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_ca2440(void*, void*, void*, void*, u32, bool, bool, bool, bool);
void Unk_d21580(void*, void*, u32, u32, bool, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;

typedef Unk_d212e0_Local70_0_70 Unk_d212e0_From;
typedef Unk_27d6158_Data_0_b0_0 Unk_d212e0_To;
inline Unk_239a418_Ref<Unk_d212e0_From> Unk_d212e0_FindFrom(const s64& id) {
    for (Unk_d212e0_To **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        Unk_27d6158_Data_0_b0_0_50* q =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*it)->field_50);
        if (Unk_IsKind(q->vf0(), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d212e0_S0*>(reinterpret_cast<u8*>(q) - 0x50)->field_1a0 ==
                u64(id) &&
            !(*it)->vf17())
            return Unk_239a418_Ref<Unk_d212e0_From>(
                reinterpret_cast<Unk_d212e0_From*>(reinterpret_cast<u8*>(q) - 0x50));
    }
    return Unk_239a418_Ref<Unk_d212e0_From>();
}
inline Unk_239a418_Ref<Unk_d212e0_To> Unk_d212e0_FindTo(const s64& id) {
    for (Unk_d212e0_To **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        Unk_d212e0_To* p = *it;
        if (p->field_1a0 == u64(id) && p != nullptr && !p->vf17())
            return Unk_239a418_Ref<Unk_d212e0_To>(p);
    }
    return Unk_239a418_Ref<Unk_d212e0_To>();
}
inline void Unk_d212e0_Insert(void* list, void* at, const Unk_239a418_Ref<Unk_23e0b50>& item) {
    Unk_13ca950_Insert(list, at, const_cast<Unk_239a418_Ref<Unk_23e0b50>*>(&item));
}
inline Unk_239a418_Ref<Unk_23e0b50> Unk_d212e0_Copy(const Unk_239a418_Ref<Unk_23e0b50>& item) {
    return item;
}
// 0x7100d212e0
bool Unk_d212e0(const s64& a0, const s64& a1, s32 a2, bool a3, bool a4, bool a5, bool a6) {
    Unk_239a418_Ref<Unk_d212e0_From> from = Unk_d212e0_FindFrom(a0);
    Unk_239a418_Ref<Unk_d212e0_To> to = Unk_d212e0_FindTo(a1);
    if (from.m_ptr == nullptr || to.m_ptr == nullptr)
        return false;
    Unk_23e0b50* made = nullptr;
    if (from.m_ptr->field_1f8 != nullptr) {
        Unk_239a418_Ref<Unk_23e0b50> r(Unk_New().Create<Unk_23e0b50>(
            static_cast<Unk_239a418_Allocator*>(from.m_ptr->field_1f8)));
        r.m_ptr->field_70 = from.m_ptr;
        r.m_ptr->vf7();
        Unk_d212e0_Insert(&from.m_ptr->field_208, from.m_ptr->field_208, Unk_d212e0_Copy(r));
        made = r.m_ptr;
    }
    Unk_ca2440(made, from.m_ptr->field_b0, from.m_ptr->field_a0, to.m_ptr->field_b0, a2, a3, a4, a5,
               a6);
    Unk_d21580(const_cast<s64*>(&a0), const_cast<s64*>(&a1), 2, 7, false, false);
    return true;
}
