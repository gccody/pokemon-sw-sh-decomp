// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23be6c8;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_90d080_Arg1_50 {
    virtual void* vf0();
};
struct Unk_90d080_Local48;
struct Unk_90d080_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90d080_Local48 vf2();
};
struct Unk_90d080_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_90d080_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90d080_S1 {
    u8 _0[0xad1];
    u8 field_ad1;
};
PKMN_OFFSET_ASSERT(Unk_90d080_S1, field_ad1, 0xad1);
struct Unk_90d080_Self {
    u64 _0[0x59];
    Unk_90d080_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90d080_Self, field_2c8, 0x2c8);
struct Unk_90d080_Local48_0;
struct Unk_90d080_Local48 {
    Unk_90d080_Local48() {}
    Unk_90d080_Local48(const Unk_90d080_Local48&);
    Unk_90d080_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90d080_Local48, field_0, 0x0);
struct Unk_90d080_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90d080_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90d080_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90d080_Local48_0, field_60, 0x60);
struct Unk_90d080_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_90d080_S0, field_80, 0x80);
struct Unk_90d080_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_90d080_Arg1, field_50, 0x50);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23bfac8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_90d2f0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_90d2f0_Local48;
struct Unk_90d2f0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90d2f0_Local48 vf2();
};
struct Unk_90d2f0_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_90d2f0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90d2f0_S1 {
    u32 _0[0x2b3];
    u32 field_acc;
    u8 _ad0[0x1];
    u8 field_ad1;
};
PKMN_OFFSET_ASSERT(Unk_90d2f0_S1, field_acc, 0xacc);
PKMN_OFFSET_ASSERT(Unk_90d2f0_S1, field_ad1, 0xad1);
struct Unk_90d2f0_Self {
    u64 _0[0x59];
    Unk_90d2f0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90d2f0_Self, field_2c8, 0x2c8);
struct Unk_90d2f0_Local48_0;
struct Unk_90d2f0_Local48 {
    Unk_90d2f0_Local48() {}
    Unk_90d2f0_Local48(const Unk_90d2f0_Local48&);
    Unk_90d2f0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90d2f0_Local48, field_0, 0x0);
struct Unk_90d2f0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90d2f0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90d2f0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90d2f0_Local48_0, field_60, 0x60);
struct Unk_90d2f0_S0 {
    u32 _0[0x21];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_90d2f0_S0, field_84, 0x84);
struct Unk_90d2f0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_90d2f0_Arg1, field_50, 0x50);
struct Unk_23bfc90 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_90d840_Local38;
struct Unk_90d840_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90d840_Local38 vf2();
};
struct Unk_90d840_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_90d840_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90d840_S0 {
    u8 _0[0xba9];
    u8 field_ba9;
};
PKMN_OFFSET_ASSERT(Unk_90d840_S0, field_ba9, 0xba9);
struct Unk_90d840_Self {
    u64 _0[0x59];
    Unk_90d840_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90d840_Self, field_2c8, 0x2c8);
struct Unk_90d840_Local38_0;
struct Unk_90d840_Local38 {
    Unk_90d840_Local38() {}
    Unk_90d840_Local38(const Unk_90d840_Local38&);
    Unk_90d840_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90d840_Local38, field_0, 0x0);
struct Unk_90d840_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90d840_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90d840_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90d840_Local38_0, field_60, 0x60);
struct Unk_90d9b0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_90d9b0_Local48;
struct Unk_90d9b0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90d9b0_Local48 vf2();
};
struct Unk_90d9b0_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_90d9b0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90d9b0_S1 {
    u8 _0[0x73e];
    u16 field_73e;
    u16 field_740;
    u8 _742[0x3];
    u8 field_745;
};
PKMN_OFFSET_ASSERT(Unk_90d9b0_S1, field_73e, 0x73e);
PKMN_OFFSET_ASSERT(Unk_90d9b0_S1, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_90d9b0_S1, field_745, 0x745);
struct Unk_90d9b0_Self {
    u64 _0[0x59];
    Unk_90d9b0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90d9b0_Self, field_2c8, 0x2c8);
struct Unk_90d9b0_Local48_0;
struct Unk_90d9b0_Local48 {
    Unk_90d9b0_Local48() {}
    Unk_90d9b0_Local48(const Unk_90d9b0_Local48&);
    Unk_90d9b0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90d9b0_Local48, field_0, 0x0);
struct Unk_90d9b0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90d9b0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90d9b0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90d9b0_Local48_0, field_60, 0x60);
struct Unk_90d9b0_S0 {
    u64 _0[0x10];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_90d9b0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_90d9b0_S0, field_84, 0x84);
struct Unk_90d9b0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_90d9b0_Arg1, field_50, 0x50);
struct Unk_23bef08 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_90dbc0_Local38;
struct Unk_90dbc0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90dbc0_Local38 vf2();
};
struct Unk_90dbc0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_90dbc0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90dbc0_S0 {
    u8 _0[0xbd1];
    u8 field_bd1;
};
PKMN_OFFSET_ASSERT(Unk_90dbc0_S0, field_bd1, 0xbd1);
struct Unk_90dbc0_Self {
    u64 _0[0x59];
    Unk_90dbc0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90dbc0_Self, field_2c8, 0x2c8);
struct Unk_90dbc0_Local38_0;
struct Unk_90dbc0_Local38 {
    Unk_90dbc0_Local38() {}
    Unk_90dbc0_Local38(const Unk_90dbc0_Local38&);
    Unk_90dbc0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90dbc0_Local38, field_0, 0x0);
struct Unk_90dbc0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90dbc0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90dbc0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90dbc0_Local38_0, field_60, 0x60);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710090d080
Unk_239a418_Ref<Unk_239a418> Unk_90d080(void* a0, void* a1) {
    Unk_90d080_Self* self = static_cast<Unk_90d080_Self*>(a0);
    Unk_90d080_Arg1* p1_ = static_cast<Unk_90d080_Arg1*>(a1);
    Unk_90d080_Arg1_50* p0 = reinterpret_cast<Unk_90d080_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_90d080_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bfac8::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_90d080_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_90d080_Local48_0* p2;
    {
        Unk_90d080_Local48 l0 = self->field_2c8->vf2();
        p2 = l0.field_0;
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90d080_Local48_0_60* p3 = p2->field_60;
    Unk_90d080_S1* p4;
    if (p3 != nullptr) {
        void* r1 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23bdd98::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_90d080_S1*>(reinterpret_cast<u64>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_90d080_Local48_0_48*>(&p2->field_48)->vf3();
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_80 == 1) {
        return Unk_e7c160_Next<Unk_23bfc90>(self);
    }
    p4->field_ad1 = 1;
    return Unk_e7c160_Next<Unk_23be6c8>(self);
}

// 0x710090d2f0
Unk_239a418_Ref<Unk_239a418> Unk_90d2f0(void* a0, void* a1) {
    Unk_90d2f0_Self* self = static_cast<Unk_90d2f0_Self*>(a0);
    Unk_90d2f0_Arg1* p1_ = static_cast<Unk_90d2f0_Arg1*>(a1);
    Unk_90d2f0_Arg1_50* p0 = reinterpret_cast<Unk_90d2f0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_90d2f0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bfc90::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_90d2f0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_90d2f0_Local48_0* p2;
    {
        Unk_90d2f0_Local48 l0 = self->field_2c8->vf2();
        p2 = l0.field_0;
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90d2f0_Local48_0_60* p3 = p2->field_60;
    Unk_90d2f0_S1* p4;
    if (p3 != nullptr) {
        void* r1 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23bdd98::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_90d2f0_S1*>(reinterpret_cast<u64>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_90d2f0_Local48_0_48*>(&p2->field_48)->vf3();
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_84;
    if (v0 != 0) {
        p4->field_acc = v0;
        p4->field_ad1 = 1;
        return Unk_e7c160_Next<Unk_23be6c8>(self);
    }
    return Unk_e7c160_Next<Unk_23bfac8>(self);
}

// 0x710090d840
Unk_239a418_Ref<Unk_239a418> Unk_90d840(void* a0) {
    Unk_90d840_Self* self = static_cast<Unk_90d840_Self*>(a0);
    Unk_90d840_Local38_0* p0;
    {
        Unk_90d840_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90d840_Local38_0_60* p1 = p0->field_60;
    Unk_90d840_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_90d840_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_90d840_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p2->field_ba9 = 1;
    return Unk_e7c160_Next<Unk_23be6c8>(self);
}

// 0x710090d9b0
Unk_239a418_Ref<Unk_239a418> Unk_90d9b0(void* a0, void* a1) {
    Unk_90d9b0_Self* self = static_cast<Unk_90d9b0_Self*>(a0);
    Unk_90d9b0_Arg1* p1_ = static_cast<Unk_90d9b0_Arg1*>(a1);
    Unk_90d9b0_Arg1_50* p0 = reinterpret_cast<Unk_90d9b0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_90d9b0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bef08::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_90d9b0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_90d9b0_Local48_0* p2;
    {
        Unk_90d9b0_Local48 l0 = self->field_2c8->vf2();
        p2 = l0.field_0;
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90d9b0_Local48_0_60* p3 = p2->field_60;
    Unk_90d9b0_S1* p4;
    if (p3 != nullptr) {
        void* r1 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23bdd98::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_90d9b0_S1*>(reinterpret_cast<u64>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_90d9b0_Local48_0_48*>(&p2->field_48)->vf3();
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p4->field_745 = 1;
    if (p1->field_80 != 0) {
        p4->field_73e = p1->field_84;
        p4->field_740 = 0;
    }
    return Unk_e7c160_Next<Unk_23be6c8>(self);
}

// 0x710090dbc0
Unk_239a418_Ref<Unk_239a418> Unk_90dbc0(void* a0) {
    Unk_90dbc0_Self* self = static_cast<Unk_90dbc0_Self*>(a0);
    Unk_90dbc0_Local38_0* p0;
    {
        Unk_90dbc0_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90dbc0_Local38_0_60* p1 = p0->field_60;
    Unk_90dbc0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_90dbc0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_90dbc0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p2->field_bd1 = 1;
    return Unk_e7c160_Next<Unk_23be6c8>(self);
}
