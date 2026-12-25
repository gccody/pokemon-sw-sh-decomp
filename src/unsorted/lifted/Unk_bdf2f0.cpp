// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23d7360;
struct Unk_bc7280;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
struct Unk_bc2530_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    Unk_bc2530_Result_0** operator[](const s32&);
};
struct Unk_bdf2f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdf2f0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x7a4];
    u32 field_7f4;
};
PKMN_OFFSET_ASSERT(Unk_bdf2f0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bdf2f0_S0, field_7f4, 0x7f4);
struct Unk_bc2530_Result_0_100_0;
struct Unk_bc2530_Result_0 {
    u64 _0[0x20];
    Unk_bc2530_Result_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_108, 0x108);
struct Unk_bdf2f0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bdf2f0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bdf2f0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bdf2f0_Self_0, field_348, 0x348);
struct Unk_23d9690 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
struct Unk_bc2530_Result_0_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0_100_0, field_50, 0x50);
struct Unk_c1a660_Self_88;
struct Unk_c1a660_Self_90;
struct Unk_c1a660_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_c1a660_Self_88* field_88;
    Unk_c1a660_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c1a660_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1a660_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1a660_Self, field_90, 0x90);
struct Unk_239a418_Type;
struct Unk_c1a660_Self_88_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c1a660_S0 {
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
    virtual void vf13(bool);
};
struct Unk_c1a660_Self_90 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c1a660_Self_90, field_50, 0x50);
struct Unk_c1a660_Self_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c1a660_Self_88, field_50, 0x50);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100bdf2f0
void Unk_bdf2f0(void* a0) {
    Unk_bdf2f0_Self_0** self = static_cast<Unk_bdf2f0_Self_0**>(a0);
    Unk_bdf2f0_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l0.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    if (p1->field_108 == 0) {
        return;
    }
    Unk_bc2530_Result_0_100_0** p2 = p1->field_100;
    Unk_bc2530_Result_0_100_0** p3 = p2;
    Unk_bc2530_Result_0_100_0** p4 = p2;
    for (;;) {
        Unk_bc2530_Result_0_100_0** p5 = p3 + 1;
        if (Unk_61a530<Unk_23d7360>(reinterpret_cast<Unk_239a498*>(&(*p3)->field_50))) {
            break;
        }
        if (p5 == &p1->field_100[p1->field_108]) {
            return;
        }
        p3 = p5;
        p4 = p5;
    }
    void* p6 = &(*p4)->field_50;
    if (!Unk_61a530<Unk_23d7360>(static_cast<Unk_239a498*>(p6))) {
        return;
    }
    Unk_bdf2f0_S0* p7 = reinterpret_cast<Unk_bdf2f0_S0*>(reinterpret_cast<u64>(p6) - 0x50);
    reinterpret_cast<Unk_bdf2f0_S1*>(reinterpret_cast<u8*>(p7) + 0x48)->vf2();
    p7->field_7f4 = p0->field_348;
    reinterpret_cast<Unk_bdf2f0_S1*>(reinterpret_cast<u8*>(p7) + 0x48)->vf3();
}

// 0x7100c1a660
void Unk_c1a660(void* a0) {
    Unk_c1a660_Self* self = static_cast<Unk_c1a660_Self*>(a0);
    u32 v0 = self->field_80;
    if (v0 <= 5) {
        Unk_c1a660_Self_88_50* p3;
        Unk_c1a660_S0* p4;
        switch (v0) {
            case 1: {
                Unk_c1a660_Self_90* p5 = self->field_90;
                Unk_239a418_Type* r2 =
                    reinterpret_cast<Unk_c1a660_Self_88_50*>(&p5->field_50)->vf0();
                Unk_239a418_Type* r3 = Unk_239bd80::Unk_GetType();
                Unk_239a418_Type* p6 = r2;
                for (;;) {
                    if (p6 == r3) {
                        break;
                    }
                    Unk_239a418_Type* p7 = p6->field_0;
                    p6 = p7;
                }
                p3 = reinterpret_cast<Unk_c1a660_Self_88_50*>(&p5->field_50);
                p4 = reinterpret_cast<Unk_c1a660_S0*>(reinterpret_cast<u64>(p3) - 0x50);
                break;
            }
            default: {
                p4 = nullptr;
                break;
            }
            case 0:
            case 2:
            case 3:
            case 4:
            case 5: {
                Unk_c1a660_Self_88* p0 = self->field_88;
                Unk_239a418_Type* r0 =
                    reinterpret_cast<Unk_c1a660_Self_88_50*>(&p0->field_50)->vf0();
                Unk_239a418_Type* r1 = Unk_239bd80::Unk_GetType();
                Unk_239a418_Type* p1 = r0;
                for (;;) {
                    if (p1 == r1) {
                        break;
                    }
                    Unk_239a418_Type* p2 = p1->field_0;
                    p1 = p2;
                }
                p3 = reinterpret_cast<Unk_c1a660_Self_88_50*>(&p0->field_50);
                p4 = reinterpret_cast<Unk_c1a660_S0*>(reinterpret_cast<u64>(p3) - 0x50);
                break;
            }
        }
        p4->vf13(v0 == 4);
        return;
    }
}
