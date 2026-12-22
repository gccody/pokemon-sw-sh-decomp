// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_239a418_Handle;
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
struct Unk_bcd090_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bcd090_Local28_0* field_0;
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
struct Unk_bcd090_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bcd090_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bcd090_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcd090_Self_0, field_90, 0x90);
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_bcd090_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcd090_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bcd090_Local28_0, field_a0, 0xa0);
struct Unk_bcd090_S0 {
    u64 _0[0x1];
};
struct Unk_bdc050_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdc050_Self_348;
struct Unk_bdc050_Self {
    u64 _0[0x69];
    Unk_bdc050_Self_348* field_348;
    u8 field_350[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdc050_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bdc050_Self, field_350, 0x350);
struct Unk_bdc050_Local50 {
    u8 field_0;
    u8 _1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_bdc050_Local50, field_0, 0x0);
struct Unk_bdc050_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdc050_Self_348, field_48, 0x48);
struct Unk_bdc050_Local28 {
    Unk_bdc050_Local28() {}
    Unk_bdc050_Local28(const Unk_bdc050_Local28&);
    Unk_bdc050_Self_348* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bdc050_Local28, field_0, 0x0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_23d9bd0;
template <class T>
void Unk_b94360(void*, void*);
void Unk_140bcf0(void*, void*, s32, u32);
Unk_bdc050_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_bdc050_Self_348* Unk_5e6770();
void Unk_140bd40(void*, void*, u32);
extern void* Unk_24ba100;

// 0x7100bcd090
bool Unk_bcd090(void* a0) {
    Unk_bcd090_Self_0** self = static_cast<Unk_bcd090_Self_0**>(a0);
    Unk_bcd090_Self_0* p0 = *self;
    void* p1 = p0->field_90;
    Unk_bcd090_S0 l1;
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_bcd090_Local28_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_bcd090_Local28_0* p2 = l0.field_0;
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
    Unk_bcd090_Local28_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bcd090_Local28_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_b94360<Unk_23d9bd0>(p4, &l1);
    if (p4 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_bc2290_Result_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100bdc050
void Unk_bdc050(void* a0, void* a1) {
    Unk_bdc050_Self* self = static_cast<Unk_bdc050_Self*>(a0);
    Unk_bdc050_Local50 l0;
    Unk_140bcf0(a1, &l0, 0x20, 1);
    Unk_bdc050_Self_348* p1;
    if (l0.field_0 != 0) {
        Unk_bdc050_Local28 l1 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(&l0));
        Unk_bdc050_Self_348* p0 = l1.field_0;
        p1 = p0;
    } else {
        Unk_bdc050_Self_348* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_bdc050_Self_348_48*>(&r0->field_48)->vf2();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
    }
    Unk_bdc050_Self_348* p2 = self->field_348;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bdc050_Self_348_48*>(&p2->field_48)->vf3();
        self->field_348 = nullptr;
    }
    void* p3 = self->field_350;
    self->field_348 = p1;
    Unk_140bd40(a1, p3, 1);
}
