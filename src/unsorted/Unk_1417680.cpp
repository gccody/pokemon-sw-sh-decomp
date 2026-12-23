// Scope: common
#include <types.h>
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
struct Unk_1417680_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1417680_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_1417680_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1417680_Arg1_0;
struct Unk_1417680_S0 {
    u64 _0[0x12];
    Unk_1417680_Arg1_0* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1417680_S0, field_90, 0x90);
struct Unk_1417680_Self_68;
struct Unk_1417680_Self {
    u64 _0[0xd];
    Unk_1417680_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1417680_Self, field_68, 0x68);
struct Unk_1417680_Local38_0 {
    u64 _0[0xc];
    Unk_1417680_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1417680_Local38_0, field_60, 0x60);
struct Unk_1417680_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1417680_Self_68, field_48, 0x48);
struct Unk_1417680_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1417680_Arg1_0, field_48, 0x48);
struct Unk_2438d30 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_1417680_Local38_0> Unk_14177c0(void*, u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// The address of a value that lives as long as the call it is made for.
template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// 0x7101417680
void Unk_1417680(void* a0, void* a1) {
    Unk_1417680_Self* self = static_cast<Unk_1417680_Self*>(a0);
    Unk_1417680_Arg1_0** p1_ = static_cast<Unk_1417680_Arg1_0**>(a1);
    Unk_1417680_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1417680_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_1417680_Local38_0> l1 =
            Unk_14177c0(p0, reinterpret_cast<u64>(Unk_AddressOf(static_cast<u64>(0))));
        if (*p1_ == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_1417680_Local38_0* p1 = l1.m_ptr;
        Unk_1417680_S0* p3;
        if (p1 != nullptr) {
            Unk_1417680_Local38_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2438d30::Unk_GetType())) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<Unk_1417680_S0*>(reinterpret_cast<u64>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        Unk_1417680_Arg1_0* p4 = *p1_;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1417680_Arg1_0_48*>(&p4->field_48)->vf2();
        }
        Unk_1417680_Arg1_0* p5 = p3->field_90;
        p3->field_90 = p4;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1417680_Arg1_0_48*>(&p5->field_48)->vf3();
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1417680_Self_68_48*>(&p0->field_48)->vf3();
}
