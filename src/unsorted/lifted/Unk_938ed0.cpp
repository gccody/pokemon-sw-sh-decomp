// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_938ed0_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_938ed0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_938ed0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_938ed0_Self, field_30, 0x30);
struct Unk_938ed0_Self_28_0 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0xb9];
    u8 field_689;
};
PKMN_OFFSET_ASSERT(Unk_938ed0_Self_28_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_938ed0_Self_28_0, field_689, 0x689);
struct Unk_939330_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_939330_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_939330_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_939330_Self, field_30, 0x30);
struct Unk_9393b0_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9393b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9393b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9393b0_Self, field_30, 0x30);
struct Unk_9393b0_Self_28_0 {
    u64 _0[0xd0];
    u32 field_680;
    u8 _684[0x4];
    u8 field_688;
};
PKMN_OFFSET_ASSERT(Unk_9393b0_Self_28_0, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_9393b0_Self_28_0, field_688, 0x688);
struct Unk_939790_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_939790_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_939790_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_939790_Self, field_30, 0x30);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_93b980(void*);
void Unk_93b9d0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_93ba30(void*, u32);
void Unk_93bce0(void*, void*, void*, void*, void*, void*, void*);

// 0x7100938ed0
void Unk_938ed0(u64 a0) {
    u32 v0 = reinterpret_cast<Unk_938ed0_Self*>(a0)->field_20;
    Unk_938ed0_Self_28_0** p0;
    switch (v0) {
        case 1: {
            p0 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                reinterpret_cast<Unk_938ed0_Self*>(a0)->field_30);
            break;
        }
        case 2: {
            p0 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                reinterpret_cast<Unk_938ed0_Self*>(a0)->field_30);
            break;
        }
        case 3: {
            p0 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                reinterpret_cast<Unk_938ed0_Self*>(a0)->field_30);
            break;
        }
        case 0: {
            p0 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                reinterpret_cast<Unk_938ed0_Self*>(a0)->field_28);
            break;
        }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_938ed0_Self_28_0* p1 = *p0;
    if (p1->field_689 != 0 && p1->field_5cc == 1) {
        Unk_938ed0_Self_28_0** p2;
        switch (v0) {
            case 1: {
                p2 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                    reinterpret_cast<Unk_938ed0_Self*>(a0)->field_30);
                break;
            }
            case 2: {
                p2 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                    reinterpret_cast<Unk_938ed0_Self*>(a0)->field_30);
                break;
            }
            case 3: {
                p2 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                    reinterpret_cast<Unk_938ed0_Self*>(a0)->field_30);
                break;
            }
            case 0: {
                p2 = reinterpret_cast<Unk_938ed0_Self_28_0**>(
                    reinterpret_cast<Unk_938ed0_Self*>(a0)->field_28);
                break;
            }
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_93b980(*p2);
        Unk_93b9d0(p1);
        return;
    }
    Unk_93b9d0(p1);
}

// 0x7100939330
void Unk_939330(u64 a0, u32, u32 a2) {
    u32 v0 = reinterpret_cast<Unk_939330_Self*>(a0)->field_20;
    void** p0;
    switch (v0) {
        case 1: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939330_Self*>(a0)->field_30);
            break;
        }
        case 2: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939330_Self*>(a0)->field_30);
            break;
        }
        case 3: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939330_Self*>(a0)->field_30);
            break;
        }
        case 0: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939330_Self*>(a0)->field_28);
            break;
        }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p1 = *p0;
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p1), false);
    Unk_93ba30(p1, a2);
}

// 0x71009393b0
bool Unk_9393b0(u64 a0, u64 a1) {
    u32 v0 = reinterpret_cast<Unk_9393b0_Self*>(a0)->field_20;
    Unk_9393b0_Self_28_0** p0;
    switch (v0) {
        case 1: {
            p0 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_30);
            break;
        }
        case 2: {
            p0 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_30);
            break;
        }
        case 3: {
            p0 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_30);
            break;
        }
        case 0: {
            p0 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_28);
            break;
        }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u8 v1 = (*p0)->field_688;
    if (a1 == 0) {
        return v1 != 0;
    }
    Unk_9393b0_Self_28_0** p1;
    switch (v0) {
        case 1: {
            p1 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_30);
            break;
        }
        case 2: {
            p1 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_30);
            break;
        }
        case 3: {
            p1 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_30);
            break;
        }
        case 0: {
            p1 = reinterpret_cast<Unk_9393b0_Self_28_0**>(
                reinterpret_cast<Unk_9393b0_Self*>(a0)->field_28);
            break;
        }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    *reinterpret_cast<u32*>(a1) = (*p1)->field_680;
    return v1 != 0;
}

// 0x7100939790
void Unk_939790(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    u32 v0 = reinterpret_cast<Unk_939790_Self*>(a0)->field_20;
    void** p0;
    switch (v0) {
        case 1: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939790_Self*>(a0)->field_30);
            break;
        }
        case 2: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939790_Self*>(a0)->field_30);
            break;
        }
        case 3: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939790_Self*>(a0)->field_30);
            break;
        }
        case 0: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939790_Self*>(a0)->field_28);
            break;
        }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p1 = *p0;
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p1), false);
    Unk_239a418_Ref<void> l0((reinterpret_cast<void*>(a1)));
    Unk_239a418_Ref<void> l1((reinterpret_cast<void*>(a2)));
    Unk_239a418_Ref<void> l2((reinterpret_cast<void*>(a3)));
    Unk_239a418_Ref<void> l3((reinterpret_cast<void*>(a4)));
    Unk_239a418_Ref<void> l4((reinterpret_cast<void*>(a5)));
    Unk_239a418_Ref<void> l5((reinterpret_cast<void*>(a6)));
    Unk_93bce0(p1, &l0, &l1, &l2, &l3, &l4, &l5);
}
