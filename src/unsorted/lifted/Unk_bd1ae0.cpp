// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
struct Unk_27771c8;
struct Unk_68d900;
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
struct Unk_bd1ae0_Local38_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bd1ae0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_0, 0x0);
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
struct Unk_bd1ae0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a19c8;
struct Unk_bd1ae0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b8];
    u64 field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bd1ae0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bd1ae0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bd1ae0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bd1ae0_Self_0, field_358, 0x358);
struct Unk_68d900_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_68d900_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68d900_Result, field_8, 0x8);
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_bd1ae0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bd1ae0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bd1ae0_Local38_0, field_a0, 0xa0);
struct Unk_bd1ae0_S0 {
    u64 _0[0x1];
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_68d900_Result* Unk_68d900_getField260Ptr(Unk_68d900*);

// 0x7100bd1ae0
void Unk_bd1ae0(void* a0) {
    Unk_bd1ae0_Self_0** self = static_cast<Unk_bd1ae0_Self_0**>(a0);
    Unk_bd1ae0_Self_0* p0 = *self;
    void* p1 = p0->field_90;
    Unk_bd1ae0_S0 l1;
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_bd1ae0_Local38_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_bd1ae0_Local38_0* p2 = l0.field_0;
        p3 = p2;
    } else {
        l0.field_0 = nullptr;
        p3 = nullptr;
    }
    Unk_bc2290_Result_0* p4 = *reinterpret_cast<std::__1::unordered_map<
        s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
        Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                                   p3->field_a0)
                                   ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p4->field_48)->vf2();
    }
    Unk_bd1ae0_Local38_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bd1ae0_Local38_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_23a19c8* r0 = Unk_59bee0<Unk_23a19c8>(reinterpret_cast<Unk_27771c8*>(p4),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l1));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p4->field_48)->vf3();
    }
    if (r0 == nullptr) {
        return;
    }
    Unk_68d900_Result* r1 = Unk_68d900_getField260Ptr(reinterpret_cast<Unk_68d900*>(r0));
    u64 v0 = r1->field_0;
    u64 v1 = r1->field_8;
    p0->field_350 = v0;
    p0->field_358 = v1;
}
