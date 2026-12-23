// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_27771c8;
struct Unk_59b090;
struct Unk_bc6eb0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
template <typename>
struct Unk_59bee0_Tag;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_bc2290_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bc2290_Result_0** operator[](const s32&);
};
struct Unk_bc2290_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23982a8;
struct Unk_c075d0_Local50_18;
struct Unk_c075d0_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c075d0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_18, 0x18);
struct Unk_c075d0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Local28, field_0, 0x0);
struct Unk_c075d0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c075d0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348[0x20];
    u32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_368, 0x368);
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_c075d0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50_18, field_48, 0x48);
struct Unk_23d9690 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_a0, 0xa0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_59b0c0(void*, void*, u32);

// 0x7100c075d0
void Unk_c075d0(void* a0) {
    Unk_c075d0_Self_0** self = static_cast<Unk_c075d0_Self_0**>(a0);
    Unk_c075d0_Self_0* p0 = *self;
    Unk_c075d0_Local28 l2;
    Unk_bc2290_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = Unk_Copied(
            *reinterpret_cast<std::__1::unordered_map<
                 s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
                 Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                 l0.m_ptr->field_a0)
                 ->operator[](*reinterpret_cast<s32*>(p0->field_60)));
    }
    Unk_c075d0_Local50 l1;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(p0->field_348));
    l1.field_8 = p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    u64 r1 = Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(r0), reinterpret_cast<u64>(&l1));
    Unk_c075d0_Local50_18* p2 = l1.field_18;
    *reinterpret_cast<u64*>(&l2) = r1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c075d0_Local50_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (l2.field_0 == 0) {
        return;
    }
    Unk_59b0c0(r0, &l2, p0->field_368);
}
