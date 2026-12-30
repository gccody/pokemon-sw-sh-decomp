// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12548f0_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 _0[0x3];
    u8 field_18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_30, 0x30);
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_12548f0_Local58_;
struct Unk_12548f0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12548f0_Local58_ vf2();
};
struct Unk_12548f0_Local58__0_60 {
    virtual void* vf0();
};
struct Unk_12548f0_Local58__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12548f0_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12548f0_Self_550;
struct Unk_12548f0_S0 {
    u64 _0[0xf];
    Unk_12548f0_Self_550* field_78;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_S0, field_78, 0x78);
struct Unk_12548f0_S1 {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_S1, field_80, 0x80);
struct Unk_12548f0_S2 {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_S2, field_68, 0x68);
struct Unk_12548f0_Self_2b8;
struct Unk_12548f0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x1f8];
    Unk_12548f0_Self_2b8* field_2b8;
    u8 _2c0[0x8];
    Unk_12548f0_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_790260_Owner* field_548;
    Unk_12548f0_Self_550* field_550;
    u8 field_558[0x1b0];
    u64 field_708;
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_12548f0_Self, field_710, 0x710);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_12548f0_Local58__0;
struct Unk_12548f0_Local58_ {
    Unk_12548f0_Local58__0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_12548f0_Local58_, field_0, 0x0);
struct Unk_12548f0_Local58__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12548f0_Local58__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_Local58__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12548f0_Local58__0, field_60, 0x60);
struct Unk_12548f0_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_Self_2b8, field_48, 0x48);
struct Unk_12548f0_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12548f0_Self_550, field_48, 0x48);
struct Unk_2427748 {
    Unk_2427748() {}
    Unk_2427748(const Unk_2427748&);
};
struct Unk_23f6118 {
    Unk_23f6118() {}
    Unk_23f6118(const Unk_23f6118&);
};
struct Unk_2426fc8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_1254d50(void*);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void*);
void Unk_78f240(void*);
void Unk_e7e890(void*, void*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_5cfad0_Literal Unk_24271c0;
extern u8 Unk_1ab51d5 __attribute__((visibility("hidden")));

// 0x71012548f0
void Unk_12548f0(void* a0) {
    Unk_12548f0_Self* self = static_cast<Unk_12548f0_Self*>(a0);
    Unk_e7c0f0(self, self->field_558, 0x1800000);
    Unk_12548f0_Self_2b8* p0 = self->field_2b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12548f0_Self_2b8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_12548f0_Self_2b8_48*>(&p0->field_48)->vf3();
    }
    Unk_78f150(self);
    Unk_1254d50(self);
    Unk_794e80(self);
    Unk_78f240(self);
    {
        Unk_5cfaf0_Name l0 = (&Unk_24271c0)->Unk_5cfad0();
        void* p1 = self->field_b8;
        if (p1 != nullptr) {
            Unk_e7e890(p1, &l0, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l1 =
            reinterpret_cast<Unk_5cfad0_Literal*>(Unk_24271c0.field_18)->Unk_5cfad0();
        void* p2 = self->field_b8;
        if (p2 != nullptr) {
            Unk_e7e890(p2, &l1, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l2 =
            reinterpret_cast<Unk_5cfad0_Literal*>(Unk_24271c0.field_30)->Unk_5cfad0();
        void* p3 = self->field_b8;
        if (p3 != nullptr) {
            Unk_e7e890(p3, &l2, 0xa);
        }
    }
    Unk_790260_Owner* p4 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_2427748>, p4, p4->field_58, nullptr,
              reinterpret_cast<const char*>(&Unk_1ab51d5));
    Unk_790260_Owner* p5 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6118>, p5, p5->field_58, nullptr, "optionbar");
    Unk_12548f0_Local58__0* p6;
    {
        Unk_12548f0_Local58_ l3 = self->field_2c8->vf2();
        p6 = l3.field_0;
    }
    if (p6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12548f0_Local58__0_60* p7 = p6->field_60;
    Unk_12548f0_S0* p8;
    if (p7 != nullptr) {
        void* r0 = p7->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2426fc8::Unk_GetType())) {
            p8 = nullptr;
        } else {
            p8 = reinterpret_cast<Unk_12548f0_S0*>(reinterpret_cast<u64>(p7) - 0x50);
        }
    } else {
        p8 = nullptr;
    }
    reinterpret_cast<Unk_12548f0_Local58__0_48*>(&p6->field_48)->vf3();
    if (p8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12548f0_Self_550* p9 = self->field_550;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12548f0_Self_550_48*>(&p9->field_48)->vf2();
        reinterpret_cast<Unk_12548f0_Self_550_48*>(&p9->field_48)->vf2();
    }
    Unk_12548f0_Self_550* p10 = p8->field_78;
    p8->field_78 = p9;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12548f0_Self_550_48*>(&p10->field_48)->vf3();
    }
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12548f0_Self_550_48*>(&p9->field_48)->vf3();
    }
    Unk_12548f0_Local58__0* p11;
    {
        Unk_12548f0_Local58_ l4 = self->field_2c8->vf2();
        p11 = l4.field_0;
    }
    if (p11 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12548f0_Local58__0_60* p12 = p11->field_60;
    Unk_12548f0_S1* p13;
    if (p12 != nullptr) {
        void* r1 = p12->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_2426fc8::Unk_GetType())) {
            p13 = nullptr;
        } else {
            p13 = reinterpret_cast<Unk_12548f0_S1*>(reinterpret_cast<u64>(p12) - 0x50);
        }
    } else {
        p13 = nullptr;
    }
    reinterpret_cast<Unk_12548f0_Local58__0_48*>(&p11->field_48)->vf3();
    if (p13 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p13->field_80 = self->field_708;
    Unk_12548f0_Local58__0* p14;
    {
        Unk_12548f0_Local58_ l5 = self->field_2c8->vf2();
        p14 = l5.field_0;
    }
    if (p14 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12548f0_Local58__0_60* p15 = p14->field_60;
    if (p15 == nullptr ||
        !Unk_IsKind(static_cast<Unk_239a418_Type*>(p15->vf0()), Unk_2426fc8::Unk_GetType())) {
        reinterpret_cast<Unk_12548f0_Local58__0_48*>(&p14->field_48)->vf3();
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    reinterpret_cast<Unk_12548f0_Local58__0_48*>(&p14->field_48)->vf3();
    Unk_12548f0_Local58_ l6 = self->field_2c8->vf2();
    Unk_12548f0_Local58__0* p16 = l6.field_0;
    if (p16 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12548f0_Local58__0_60* p17 = p16->field_60;
    Unk_12548f0_S2* p18;
    if (p17 != nullptr) {
        void* r2 = p17->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_2426fc8::Unk_GetType())) {
            p18 = nullptr;
        } else {
            p18 = reinterpret_cast<Unk_12548f0_S2*>(reinterpret_cast<u64>(p17) - 0x50);
        }
    } else {
        p18 = nullptr;
    }
    reinterpret_cast<Unk_12548f0_Local58__0_48*>(&p16->field_48)->vf3();
    if (p18 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p18->field_68 = 1;
    self->field_710 = 0;
}
