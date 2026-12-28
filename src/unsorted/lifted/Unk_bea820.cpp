// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_23a0e68;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_bea820_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bea820_Local28__0_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bea820_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348;
    u8 field_349[0x1f];
    s32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_bea820_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bea820_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bea820_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bea820_Self_0, field_349, 0x349);
PKMN_OFFSET_ASSERT(Unk_bea820_Self_0, field_368, 0x368);
struct Unk_bea820_Local28__0_380;
struct Unk_bea820_Local28__0 {
    u64 _0[0x70];
    Unk_bea820_Local28__0_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_bea820_Local28__0, field_380, 0x380);
struct Unk_bea820_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bea820_S1, field_48, 0x48);
struct Unk_bea820_Local28__0_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bea820_Local28__0_380, field_48, 0x48);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_bea820_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bea820_S0, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<Unk_bea820_Local28__0> Unk_bea510(void*);
void Unk_14abe00(void*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x7100bea820
void Unk_bea820(void* a0) {
    Unk_bea820_Self_0** self = static_cast<Unk_bea820_Self_0**>(a0);
    Unk_bea820_Self_0* p0 = *self;
    void* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bea820_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_239a418_Ref<Unk_bea820_Local28__0> l1 = Unk_bea510(p1);
    Unk_bea820_S1* p2;
    {
        Unk_239a418_Ref<Unk_23d9690> l2 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p2 = reinterpret_cast<Unk_bea820_S1**>(reinterpret_cast<u8*>(l2.m_ptr) +
                                               0x638)[p0->field_368];
        if (p2 != nullptr) {
            reinterpret_cast<Unk_bea820_S2*>(&p2->field_48)->vf2();
        }
    }
    Unk_bea820_Local28__0_380* p3 = l1.m_ptr->field_380;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bea820_Local28__0_380_48*>(&p3->field_48)->vf2();
    }
    u8 v0 = p0->field_348;
    u64 v5;
    if (v0 != 0) {
        u8* p4 = p0->field_349;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p4;
            p4 = p4 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l3;
    l3 = v5;
    Unk_14abe00(p3, &l3, Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p2)), 0xa);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bea820_Local28__0_380_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bea820_S2*>(&p2->field_48)->vf3();
        return;
    }
}
