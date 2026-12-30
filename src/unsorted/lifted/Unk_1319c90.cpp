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
struct Unk_1319c90_Local58;
struct Unk_1319c90_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1319c90_Local58 vf2();
};
struct Unk_1319c90_Local58_0_60 {
    virtual void* vf0();
};
struct Unk_1319c90_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1319c90_Self_700;
struct Unk_1319c90_S0 {
    u64 _0[0xc];
    Unk_1319c90_Self_700* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_S0, field_60, 0x60);
struct Unk_1319c90_Local58_0;
struct Unk_1319c90_Local58_18;
struct Unk_1319c90_Local58 {
    Unk_1319c90_Local58_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1319c90_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58, field_18, 0x18);
struct Unk_1319c90_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_1319c90_S1 {
    u32 _0[0x1b];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_S1, field_6c, 0x6c);
struct Unk_1319c90_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_1319c90_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    Unk_1319c90_Self_700* field_700;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1319c90_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1319c90_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_1319c90_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1319c90_Self, field_700, 0x700);
struct Unk_1319c90_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1319c90_Local58_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58_0, field_60, 0x60);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1319c90_Self_700 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_Self_700, field_60, 0x60);
struct Unk_27ef318_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27ef318_Data_0, field_8, 0x8);
struct Unk_1319c90_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1319c90_Local58_18, field_48, 0x48);
struct Unk_242fb30 {
    Unk_242fb30() {}
    Unk_242fb30(const Unk_242fb30&);
};
struct Unk_242fed0 {
    Unk_242fed0() {}
    Unk_242fed0(const Unk_242fed0&);
};
struct Unk_23f6118 {
    Unk_23f6118() {}
    Unk_23f6118(const Unk_23f6118&);
};
struct Unk_23f6218 {
    Unk_23f6218() {}
    Unk_23f6218(const Unk_23f6218&);
};
struct Unk_242f8c8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_78f240(void*);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void*);
void Unk_131a0c0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e7e890(void*, void*, u32);
void Unk_131f160(void*, bool, bool);
void Unk_13193f0(void*, void*);
extern Unk_27ef318_Data_0* Unk_27ef318;

// 0x7101319c90
void Unk_1319c90(void* a0) {
    Unk_1319c90_Self* self = static_cast<Unk_1319c90_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x2000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_131a0c0(self);
    {
        Unk_1319c90_Local58 l0 = self->field_2c8->vf2();
        Unk_1319c90_Local58_0* p0 = l0.field_0;
        if (p0 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_1319c90_Local58_0_60* p1 = p0->field_60;
        Unk_1319c90_S0* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_242f8c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1319c90_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
        reinterpret_cast<Unk_1319c90_Local58_0_48*>(&p0->field_48)->vf3();
        if (p2 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p2->field_60 = self->field_700;
        l0.field_0 = reinterpret_cast<Unk_1319c90_Local58_0*>(0x1df6b883cd23f91a);
        l0.field_8 = "common/regulation.dat";
        l0.field_10 = 0x15;
        l0.field_18 = nullptr;
        void* p3 = self->field_b8;
        if (p3 != nullptr) {
            Unk_e7e890(p3, &l0, 0xa);
            Unk_1319c90_Local58_18* p4 = l0.field_18;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1319c90_Local58_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        }
    }
    Unk_790260_Owner* p5 = self->field_548;
    {
        Unk_239a418_Ref<Unk_242fb30> l1 = Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_242fb30>, p5,
                                                    p5->field_58, nullptr, "ViewTop");
        u32 v0 = self->field_700->field_60;
        Unk_131f160(l1.m_ptr, v0 != 4, v0 != 3);
    }
    Unk_790260_Owner* p6 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_242fed0>, p6, p6->field_58, nullptr,
              "ViewProgress");
    Unk_790260_Owner* p7 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6118>, p7, p7->field_58, nullptr, "OptionBar");
    Unk_790260_Owner* p8 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6218>, p8, p8->field_58, nullptr,
              "SystemMessageView");
    if (self->field_700->field_60 == 4) {
        Unk_1319c90_Local58_0* p9;
        {
            Unk_1319c90_Local58 l2 = self->field_2c8->vf2();
            p9 = l2.field_0;
        }
        if (p9 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_1319c90_Local58_0_60* p10 = p9->field_60;
        Unk_1319c90_S1* p11;
        if (p10 != nullptr) {
            void* r1 = p10->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_242f8c8::Unk_GetType())) {
                p11 = nullptr;
            } else {
                p11 = reinterpret_cast<Unk_1319c90_S1*>(reinterpret_cast<u64>(p10) - 0x50);
            }
        } else {
            p11 = nullptr;
        }
        reinterpret_cast<Unk_1319c90_Local58_0_48*>(&p9->field_48)->vf3();
        if (p11 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p11->field_6c = 6;
    }
    Unk_1319c90_Local58 l3 = self->field_2c8->vf2();
    Unk_1319c90_Local58_0* p12 = l3.field_0;
    if (p12 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1319c90_Local58_0_60* p13 = p12->field_60;
    void* p14;
    if (p13 != nullptr) {
        void* r2 = p13->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_242f8c8::Unk_GetType())) {
            p14 = nullptr;
        } else {
            p14 = reinterpret_cast<void*>(reinterpret_cast<u64>(p13) - 0x50);
        }
    } else {
        p14 = nullptr;
    }
    reinterpret_cast<Unk_1319c90_Local58_0_48*>(&p12->field_48)->vf3();
    if (p14 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13193f0(p14, Unk_27ef318->field_8);
}
