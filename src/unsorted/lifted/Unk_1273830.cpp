// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1273830_Local28_0;
struct Unk_1273830_Local28 {
    Unk_1273830_Local28() {}
    Unk_1273830_Local28(const Unk_1273830_Local28&);
    Unk_1273830_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1273830_Local28, field_0, 0x0);
struct Unk_1273830_Local48_18;
struct Unk_1273830_Local48 {
    u32 field_0;
    u8 _4[0x14];
    Unk_1273830_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1273830_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1273830_Local48, field_18, 0x18);
struct Unk_1273830_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_1273830_Local48 Unk_5cfad0() const;
};
struct Unk_1273830_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1273830_Self_0 {
    u64 _0[0x56];
    u64 field_2b0;
    u8 _2b8[0x328];
    u32 field_5e0;
    u8 _5e4[0xfc];
    u64 field_6e0;
    u8 _6e8[0x18];
    u8 field_700[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1273830_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1273830_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1273830_Self_0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_1273830_Self_0, field_700, 0x700);
struct Unk_1273830_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1273830_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1273830_Local28_0, field_58, 0x58);
struct Unk_1273830_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1273830_Local48_18, field_48, 0x48);
Unk_1273830_Local28 Unk_1272890(void*, void*, void*);
bool Unk_14ab2b0(u64, u64);
void Unk_1128e40(void*);
extern u8 Unk_2428c78 __attribute__((visibility("hidden")));
extern u8 Unk_2428c48 __attribute__((visibility("hidden")));
extern u8 Unk_2428de0 __attribute__((visibility("hidden")));
extern u64 Unk_1b14200;
extern u8 Unk_2428e40 __attribute__((visibility("hidden")));

// 0x7101273830
bool Unk_1273830(void* a0) {
    Unk_1273830_Self_0** self = static_cast<Unk_1273830_Self_0**>(a0);
    Unk_1273830_Self_0* p0 = *self;
    Unk_1273830_Local28 l0 = Unk_1272890(&Unk_2428c78, &Unk_2428c48, &Unk_2428de0);
    Unk_1273830_Local28_0* p1 = l0.field_0;
    Unk_1273830_Local48 l1;
    *reinterpret_cast<u64*>(&l1) =
        *(p1 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p1->field_58));
    u64 v0 = p0->field_2b0;
    bool v1;
    if (v0 != 0) {
        v1 = Unk_14ab2b0(v0, reinterpret_cast<u64>(&l1));
    } else {
        v1 = true;
    }
    Unk_1273830_Local28_0* p2 = l0.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1273830_Local28_0_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (!v1) {
        return false;
    }
    u64 v2 = p0->field_6e0;
    if (v2 != 0) {
        void* p3 = p0->field_700;
        l1.field_0 = 0;
        reinterpret_cast<void (*)(void*, void*)>(v2)(p3, &l1);
    }
    new (&l1)
        Unk_1273830_Local48(reinterpret_cast<Unk_5cfad0_Literal*>(
                                reinterpret_cast<Unk_Stride<0x30>*>(&Unk_2428e40) + p0->field_5e0)
                                ->Unk_5cfad0());
    Unk_1128e40(&l1);
    Unk_1273830_Local48_18* p4 = l1.field_18;
    if (p4 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_1273830_Local48_18_48*>(&p4->field_48)->vf3();
    l1.field_18 = nullptr;
    return true;
}
