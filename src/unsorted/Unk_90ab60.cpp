// Scope: common
#include <stdlib.h>
#include <types.h>
#include <functional>
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1061a40_Return {
    u64 field_0;
    u64 field_8;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eaa040_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_90ab60_Localc0;
struct Unk_90ab60_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90ab60_Localc0 vf2();
};
struct Unk_90ab60_Localc0_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_90ab60_Localc0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90ab60_S0 {
    u64 _0[0xc3];
    u8 field_618[0x8];
    u64 field_620;
    u64 field_628;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_S0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_90ab60_S0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_90ab60_S0, field_628, 0x628);
struct Unk_90ab60_Localc0__10;
struct Unk_90ab60_Localc0_ {
    bool field_0;
    u8 _1[0xf];
    Unk_90ab60_Localc0__10* field_10;
    u8 _18[0x8];
    u8 field_20[0x30];
    u64* field_50;
    u64 field_58;
    u64 field_60;
    u8 _68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_, field_60, 0x60);
struct Unk_90ab60_Localc8_0;
struct Unk_90ab60_Localc8 {
    Unk_90ab60_Localc8() {}
    Unk_90ab60_Localc8(const Unk_90ab60_Localc8&);
    Unk_90ab60_Localc8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc8, field_0, 0x0);
struct Unk_90ab60_Locald8 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Locald8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_90ab60_Locald8, field_8, 0x8);
struct Unk_90ab60_Localc0__10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_90ab60_Self {
    u64 _0[0x59];
    Unk_90ab60_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Self, field_2c8, 0x2c8);
struct Unk_90ab60_Localc0_0;
struct Unk_90ab60_Localc0 {
    Unk_90ab60_Localc0_0* field_0;
    u8 _8[0x68];
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0, field_0, 0x0);
struct Unk_90ab60_Localc0_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90ab60_Localc0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc0_0, field_60, 0x60);
struct Unk_90ab60_Localc8_0_8;
struct Unk_90ab60_Localc8_0 {
    u64 _0[0x1];
    Unk_90ab60_Localc8_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc8_0, field_8, 0x8);
struct Unk_90ab60_Localc8_0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_90ab60_Localc8_0_8, field_48, 0x48);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_eaa040_Return Unk_eaa040(void*);
Unk_90ab60_Localc0_ Unk_1061830(void*);
Unk_90ab60_Localc8 Unk_1052ca0(void*, u64);
Unk_1061a40_Return Unk_1061a40(u64, u64);
bool Unk_1047180(void*, const Unk_eaa040_Return&);
void Unk_ec0870(void*, void*, u64, u64);
extern void* Unk_24ba658;
extern void* Unk_27d1048;
extern void* Unk_27f0358;

// 0x710090ab60
void Unk_90ab60(void* a0) {
    Unk_90ab60_Localc0_0* p0;
    {
        Unk_90ab60_Localc0 l0 = static_cast<Unk_90ab60_Self*>(a0)->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90ab60_Localc0_0_60* p1 = p0->field_60;
    Unk_90ab60_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
            p2 = reinterpret_cast<Unk_90ab60_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    void* p3;
    reinterpret_cast<Unk_90ab60_Localc0_0_48*>(&p0->field_48)->vf3();
    if (nullptr == p2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_eaa040_Return r2 = Unk_eaa040(Unk_24ba658);
    p2->field_620 = r2.field_0;
    p2->field_628 = r2.field_8;
    p3 = Unk_27d1048;
    if (p3 == nullptr) {
        return;
    }
    Unk_90ab60_Localc0_ l1 = Unk_1061830(p3);
    if (!l1.field_0) {
        return;
    }
    void* p4 = Unk_27f0358;
    if (nullptr != p4) {
        u64 v0 = l1.field_58;
        u64* p5 = l1.field_50;
        if (p5 != &p5[v0]) {
            s32 v1 = 0;
            u64* p7 = p5;
            do {
                u64 v2 = *p7;
                Unk_90ab60_Localc8 l2 = Unk_1052ca0(p4, v2);
                Unk_1061a40_Return r3;
                r3 = Unk_1061a40(reinterpret_cast<u64>(p3), v2);
                Unk_90ab60_Locald8 l3;
                l3.field_0 = r3.field_0;
                l3.field_8 = r3.field_8;
                u32 v4;
                if ((r3.field_0 | r3.field_8) != 0 &&
                    (r3.field_0 != p2->field_620 || r3.field_8 != p2->field_628)) {
                    Unk_90ab60_Localc8_0* p8 = l2.field_0;
                    if (p8 != nullptr) {
                        u64 v3;
                        {
                            Unk_239a418_Ref<Unk_90ab60_Localc8_0_8> p9(
                                reinterpret_cast<const Unk_239a418_Ref<Unk_90ab60_Localc8_0_8>&>(
                                    p8->field_8));
                            if (Unk_1047180(p2->field_618,
                                            *reinterpret_cast<const Unk_eaa040_Return*>(&l3))) {
                                v3 = v1;
                            } else {
                                if (3 <= static_cast<u64>(v1)) {
                                    abort();
                                }
                                v3 = v1 + 1;
                                Unk_ec0870(reinterpret_cast<u8*>(
                                               reinterpret_cast<Unk_Stride<0x80>*>(p2) + v1) +
                                               0x498,
                                           p9.m_ptr, l3.field_0, l3.field_8);
                            }
                        }
                        v4 = v3;
                    } else {
                        v4 = v1;
                    }
                } else {
                    v4 = v1;
                }
                v1 = v4;
                p7 = 1 + p7;
            } while (&p5[v0] != p7);
            if (!Unk_Get(l1.field_0)) {
                return;
            }
        }
    }
    u64 v5 = l1.field_60;
    if (v5 != 0) {
        void* p10;
        p10 = l1.field_50;
        l1.field_10->vf3(p10, v5 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(l1.field_20)->~function();
    l1.field_0 = false;
}
