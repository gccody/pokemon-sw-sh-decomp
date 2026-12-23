// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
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
struct Unk_bc2530_Result_0 {
    u64 _0[0x34];
    u32 field_1a0;
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_1a4, 0x1a4);
struct Unk_bd10b0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u32 field_348;
    u32 field_34c;
};
PKMN_OFFSET_ASSERT(Unk_bd10b0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bd10b0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bd10b0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bd10b0_Self_0, field_34c, 0x34c);
struct Unk_23d9690 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100bd10b0
void Unk_bd10b0(void* a0) {
    Unk_bd10b0_Self_0** self = static_cast<Unk_bd10b0_Self_0**>(a0);
    Unk_bd10b0_Self_0* p0 = *self;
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
    p1->field_1a0 = p0->field_348;
    Unk_bc2530_Result_0* p2;
    {
        Unk_239a418_Ref<Unk_23d9690> l1 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p2 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l1.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p2->field_1a4 = p0->field_34c;
}
