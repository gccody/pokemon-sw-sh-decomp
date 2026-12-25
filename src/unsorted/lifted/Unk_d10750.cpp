// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_239ca40;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d10750_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d10750_Self_400;
struct Unk_d10750_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x98];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x340];
    Unk_d10750_Self_400* field_400;
    u8 _408[0x158];
    u64 field_560;
    u64 field_568;
    u64 field_570;
    u64 field_578;
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d10750_Self, field_580, 0x580);
struct Unk_d10750_Local88_0_60 {
    virtual void* vf0();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d10750_S0 {
    u64 _0[0xb];
    Unk_d10750_Self_400* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d10750_S0, field_58, 0x58);
struct Unk_d10750_Local78__0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d10750_Local78__0, field_60, 0x60);
struct Unk_d10750_Local88_0 {
    u64 _0[0xc];
    Unk_d10750_Local88_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d10750_Local88_0, field_60, 0x60);
struct Unk_d10750_Self_400 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d10750_Self_400, field_48, 0x48);
struct Unk_d10750_Arg2_0 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d10750_Arg2_0, field_58, 0x58);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
struct Unk_23dcdd0 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);
};
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33570(const Unk_b33500_Self*, void*, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_d10750_Local78__0> Unk_b33800(const Unk_b33500_Self*,
                                                  Unk_239a418_Ref<Unk_239a418>);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_b33760(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
void Unk_ed2fe0(u64, u64);
Unk_239a418_Ref<Unk_d10750_Local88_0> Unk_b33a30(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_c6db90(void*, void*);
void Unk_c6dcd0(void*, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d10750
bool Unk_d10750(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_d10750_Self* self = static_cast<Unk_d10750_Self*>(a0);
    Unk_d10750_Arg2_0** p2_ = static_cast<Unk_d10750_Arg2_0**>(a2);
    void** p3_ = static_cast<void**>(a3);
    void** p4_ = static_cast<void**>(a4);
    if (!static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf13(
            a1, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p2_)),
            Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p3_)),
            Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p4_)), a5, a6)) {
        return false;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33570(static_cast<const Unk_b33500_Self*>(l0.m_ptr), a1,
               Unk_239a418_Ref<Unk_239a418>(self->vf2()));
    Unk_239a418_Ref<Unk_d10750_Local78__0> l1 = Unk_b33800(
        static_cast<const Unk_b33500_Self*>(l0.m_ptr), Unk_239a418_Ref<Unk_239a418>(self->vf2()));
    void* p0 = l1.m_ptr->field_60;
    Unk_d10750_Self_400* p1 =
        Unk_Copied((Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p0))
                        ? reinterpret_cast<Unk_d10750_S0*>(reinterpret_cast<u64>(p0) - 0x50)
                        : nullptr)
                       ->field_58);
    Unk_d10750_Self_400* p2 = self->field_400;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d10750_Self_400_48*>(&p2->field_48)->vf3();
        self->field_400 = nullptr;
    }
    self->field_400 = p1;
    Unk_b33760(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->vf2()),
               Unk_239a418_Ref<Unk_239a418>(Unk_239a418_Ref<void>((*p2_)->field_58)));
    Unk_d10750_Arg2_0* p3 = *p2_;
    Unk_d10750_Local78__0* p4 = l1.m_ptr;
    u64 v0;
    if (p4 != nullptr) {
        void* p5 = p4->field_60;
        if (p5 != nullptr) {
            v0 = Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p5))
                     ? reinterpret_cast<u64>(p5) - 0x50
                     : 0;
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    Unk_ed2fe0(reinterpret_cast<u64>(p3), v0);
    Unk_239a418_Ref<Unk_d10750_Local88_0> l2 = Unk_b33a30(
        static_cast<const Unk_b33500_Self*>(l0.m_ptr), Unk_239a418_Ref<Unk_239a418>(self->vf2()));
    Unk_d10750_Local88_0* p6 = l2.m_ptr;
    void* p8;
    if (p6 != nullptr) {
        Unk_d10750_Local88_0_60* p7 = p6->field_60;
        if (p7 != nullptr) {
            void* r0 = p7->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                p8 = nullptr;
            } else {
                p8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p7) - 0x50);
            }
        } else {
            p8 = nullptr;
        }
    } else {
        p8 = nullptr;
    }
    Unk_c6db90(self, p8);
    Unk_c6dcd0(self, 1, 1);
    self->field_568 = self->field_b8;
    self->field_560 = self->field_b0;
    self->field_580 = false;
    self->field_578 = self->field_a8;
    self->field_570 = self->field_a0;
    return true;
}
