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
struct Unk_c117b0_Local28__0_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c117b0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    s32 field_348;
    u8 field_34c;
    u8 field_34d[0x1f];
    u8 field_36c;
    u8 field_36d[0x1f];
    u8 field_38c;
    u8 field_38d[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_34d, 0x34d);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_36d, 0x36d);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_c117b0_Self_0, field_38d, 0x38d);
struct Unk_c117b0_S1 {
    u32 _0[0x6];
    u32 field_18;
    u8 _1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c117b0_S1, field_18, 0x18);
struct Unk_c117b0_Local28__0_380;
struct Unk_c117b0_Local28__0 {
    u64 _0[0x70];
    Unk_c117b0_Local28__0_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_c117b0_Local28__0, field_380, 0x380);
struct Unk_c117b0_Local28__0_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c117b0_Local28__0_380, field_48, 0x48);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_c117b0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c117b0_S0, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<Unk_c117b0_Local28__0> Unk_bea510(void*);
void Unk_14ab0c0(u64, u64);

// 0x7100c117b0
void Unk_c117b0(void* a0) {
    Unk_c117b0_Self_0** self = static_cast<Unk_c117b0_Self_0**>(a0);
    Unk_c117b0_Self_0* p0 = *self;
    void* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_c117b0_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_239a418_Ref<Unk_c117b0_Local28__0> l1 = Unk_bea510(p1);
    u32 v0;
    {
        Unk_239a418_Ref<Unk_23d9690> l2 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        v0 =
            reinterpret_cast<Unk_c117b0_S1*>(reinterpret_cast<u8*>(l2.m_ptr) + 0x3f0)[p0->field_348]
                .field_18;
    }
    u64 v6;
    Unk_c117b0_Local28__0_380* p4;
    if (v0 != 0) {
        if (v0 != 1) {
            if (v0 != 2) {
                return;
            }
            Unk_c117b0_Local28__0_380* p2 = l1.m_ptr->field_380;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c117b0_Local28__0_380_48*>(&p2->field_48)->vf2();
            }
            u8 v1 = p0->field_38c;
            if (v1 != 0) {
                u8* p3 = p0->field_38d;
                u64 v2 = 0xcbf29ce484222645;
                u32 v3 = v1;
                do {
                    u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
                    u8 v5 = *p3;
                    p3 = p3 + 1;
                    v2 = v4;
                    v3 = v5;
                } while (v3 != 0);
                v6 = v2;
                p4 = p2;
            } else {
                v6 = 0xcbf29ce484222645;
                p4 = p2;
            }
        } else {
            Unk_c117b0_Local28__0_380* p5 = l1.m_ptr->field_380;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c117b0_Local28__0_380_48*>(&p5->field_48)->vf2();
            }
            u8 v7 = p0->field_36c;
            if (v7 != 0) {
                u8* p6 = p0->field_36d;
                u64 v8 = 0xcbf29ce484222645;
                u32 v9 = v7;
                do {
                    u64 v10 = (v8 ^ static_cast<u8>(static_cast<u64>(v9))) * 0x100000001b3;
                    u8 v11 = *p6;
                    p6 = p6 + 1;
                    v8 = v10;
                    v9 = v11;
                } while (v9 != 0);
                v6 = v8;
                p4 = p5;
            } else {
                v6 = 0xcbf29ce484222645;
                p4 = p5;
            }
        }
    } else {
        Unk_c117b0_Local28__0_380* p7 = l1.m_ptr->field_380;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_c117b0_Local28__0_380_48*>(&p7->field_48)->vf2();
        }
        u8 v12 = p0->field_34c;
        if (v12 != 0) {
            u8* p8 = p0->field_34d;
            u64 v13 = 0xcbf29ce484222645;
            u32 v14 = v12;
            do {
                u64 v15 = (v13 ^ static_cast<u8>(static_cast<u64>(v14))) * 0x100000001b3;
                u8 v16 = *p8;
                p8 = p8 + 1;
                v13 = v15;
                v14 = v16;
            } while (v14 != 0);
            v6 = v13;
            p4 = p7;
        } else {
            v6 = 0xcbf29ce484222645;
            p4 = p7;
        }
    }
    u64 l3;
    l3 = v6;
    Unk_14ab0c0(reinterpret_cast<u64>(p4), reinterpret_cast<u64>(&l3));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c117b0_Local28__0_380_48*>(&p4->field_48)->vf3();
        return;
    }
}
