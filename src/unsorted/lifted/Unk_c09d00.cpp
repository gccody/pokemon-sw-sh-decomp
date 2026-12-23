// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a418_Handle;
struct Unk_59a4f0;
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
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    void** operator[](const s32&);
};
struct Unk_c09d00_Local60__0;
struct Unk_c09d00_Local60_ {
    Unk_c09d00_Local60__0* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_c09d00_Local60_, field_0, 0x0);
struct Unk_c09d00_Local60___0;
struct alignas(16) Unk_c09d00_Local60__ {
    Unk_c09d00_Local60___0* field_0;
    u8 _8[0x18];
    Unk_c09d00_Local60__* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c09d00_Local60__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c09d00_Local60__, field_20, 0x20);
struct Unk_c09d00_Local60___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09d00_Local60__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09d00_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x3f8];
    void* field_490;
};
PKMN_OFFSET_ASSERT(Unk_c09d00_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c09d00_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c09d00_Self_0, field_490, 0x490);
struct Unk_c09d00_Local60___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09d00_Local60___0, field_48, 0x48);
struct Unk_c09d00_Local60__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09d00_Local60__0, field_48, 0x48);
struct Unk_23d9690 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
struct __attribute__((visibility("hidden"))) Unk_23d8908 {
    virtual ~Unk_23d8908();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23d8908() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_c09d00_Local60_ Unk_bcc370(void*);
Unk_c09d00_Local60__ Unk_bcc4e0(void*);
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
Unk_239a418_Ref<void> Unk_be7240(void*);
void Unk_b46720(void*, u64);

// 0x7100c09d00
void Unk_c09d00(void* a0) {
    Unk_c09d00_Self_0** self = static_cast<Unk_c09d00_Self_0**>(a0);
    Unk_c09d00_Self_0* p0 = *self;
    void* p1;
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
    Unk_c09d00_Local60__0* p2;
    {
        Unk_c09d00_Local60_ l1 = Unk_bcc370(p1);
        p2 = l1.field_0;
    }
    void* p3;
    {
        Unk_239a418_Ref<Unk_23d9690> l2 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p3 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l2.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_c09d00_Local60__ l3 = Unk_bcc4e0(p3);
    Unk_c09d00_Local60___0* p4 = l3.field_0;
    if (p2 != nullptr) {
        Unk_59a4f0_setField40c(static_cast<Unk_59a4f0*>(p0->field_490), 1.0f);
    }
    if (p4 != nullptr) {
        {
            Unk_239a418_Ref<void> l4 = Unk_be7240(p0);
            void* p5 = l4.m_ptr;
            if (p5 != nullptr) {
                new (&l3) Unk_23d8908;
                l3.field_20 = &l3;
                Unk_b46720(p5, reinterpret_cast<u64>(&l3));
                reinterpret_cast<std::function<void()>*>(&l3)->~function();
            }
        }
        reinterpret_cast<Unk_c09d00_Local60___0_48*>(&p4->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c09d00_Local60__0_48*>(&p2->field_48)->vf3();
}
