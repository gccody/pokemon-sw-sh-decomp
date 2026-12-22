// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23c1b18;
struct Unk_23d4470;
struct Unk_23d9690;
struct Unk_bc6eb0;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1be8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_48, 0x48);
struct Unk_bf57e0_Self_0_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf57e0_Local28_0;
struct Unk_bf57e0_Self_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2e8];
    Unk_23a1be8* field_380;
    Unk_bf57e0_Local28_0* field_388;
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf57e0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf57e0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf57e0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf57e0_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bf57e0_Self_0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_bf57e0_Self_0, field_390, 0x390);
struct Unk_bf57e0_Local28__0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bf57e0_Local28__0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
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
struct Unk_bf57e0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_bf57e0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf57e0_Local28_0, field_48, 0x48);
struct Unk_bf57e0_Local28__0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf57e0_Local28__0, field_a0, 0xa0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_bf57e0_Local28_0* Unk_98eec0(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_68d630(void*, void*);
void Unk_68f670(void*, u64);
u64 Unk_bd74d0(Unk_23d4470*);

// 0x7100bf57e0
void Unk_bf57e0(void* a0) {
    Unk_bf57e0_Self_0** self = static_cast<Unk_bf57e0_Self_0**>(a0);
    Unk_bf57e0_Self_0* p0 = *self;
    Unk_23a1be8* r0 =
        Unk_New().Create<Unk_23a1be8>(static_cast<Unk_239a418_Allocator*>(p0->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Self_0_380_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1be8* p1 = p0->field_380;
    void* p2 = &p0->field_380;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Self_0_380_48*>(&p1->field_48)->vf3();
        p0->field_380 = nullptr;
    }
    void* p3 = p0->field_90;
    p0->field_380 = r0;
    Unk_bf57e0_Local28_0* l1;
    Unk_bf57e0_Local28__0* p5;
    if (p3 != nullptr) {
        Unk_bf57e0_Local28__0* p4;
        {
            Unk_239a418_Ref<Unk_23d9690> l0 =
                Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p3));
            p4 = l0.m_ptr;
        }
        p5 = p4;
    } else {
        l1 = nullptr;
        p5 = nullptr;
    }
    Unk_bc2290_Result_0* p6 = *reinterpret_cast<std::__1::unordered_map<
        s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
        Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                                   p5->field_a0)
                                   ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p6->field_48)->vf2();
    }
    Unk_bf57e0_Local28_0* p7 = l1;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Local28_0_48*>(&p7->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_bf57e0_Local28_0* r1 = Unk_98eec0(&l1, p0->field_8, p2);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Local28_0_48*>(&r1->field_48)->vf2();
    }
    l1 = r1;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p6),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_bf57e0_Local28_0* p8 = l1;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Local28_0_48*>(&p8->field_48)->vf3();
        l1 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Local28_0_48*>(&r1->field_48)->vf2();
    }
    Unk_bf57e0_Local28_0* p9 = p0->field_388;
    p0->field_388 = r1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_bf57e0_Local28_0_48*>(&p9->field_48)->vf3();
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p6->field_48)->vf3();
    }
    Unk_68d630(p0->field_388, p0->field_390);
    Unk_23a1be8* p10 = p0->field_380;
    Unk_68f670(p10, Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0)));
}
