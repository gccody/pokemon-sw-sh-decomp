// Scope: common
//
// Fills a view's four rows for the object its state is at. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14aaec0_Parts;
struct Unk_14e62c0_Cell;

// What a file's name finds.
struct Unk_7b4ef0_Found : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Found, field_60, 0x60);

// What a panel is told of: a reference and hashed names (Unk_ec2440.cpp).
struct Unk_7b4ef0_Params1 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8[15] = {};
};
PKMN_SIZE_ASSERT(Unk_7b4ef0_Params1, 0x80);
struct Unk_7b4ef0_Params2 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8[10] = {};
};
PKMN_SIZE_ASSERT(Unk_7b4ef0_Params2, 0x58);
struct Unk_7b4ef0_Params3 {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

struct Unk_7b4ef0_Shown : Unk_239a418 {};

struct Unk_7b4ef0_Party {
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
    virtual Unk_7b4ef0_Shown* vf10(u32 index);
};

struct Unk_7b4ef0_State {
    u8 _0[0x10];
    Unk_239a418_Ref<Unk_239a418> field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b4ef0_State, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b4ef0_State, field_1c, 0x1c);

struct Unk_7b4ef0_List {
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
};

struct Unk_7b4ef0_Files {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Files, field_b0, 0xb0);

struct Unk_7b4ef0_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

struct Unk_7b4ef0_Cell {
    u32 field_0;
    u32 field_4;
};

struct Unk_7b4ef0_Self {
    u8 _0[0x60];
    Unk_7b4ef0_Files* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    Unk_7b4ef0_State* field_5d8;
    u8 _5e0[0x8];
    Unk_7b4ef0_List* field_5e8;
    u8 _5f0[0x8];
    void* field_5f8[4];
};
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7b4ef0_Self, field_5f8, 0x5f8);

Unk_239a418_Ref<Unk_7b4ef0_Found> Unk_e7eb10(u64, u32);
void Unk_14da630(void*, void*, void*, void*);
void Unk_14da810(void*, void*, u32, bool);
u8 Unk_765de0(void*);
Unk_7b4ef0_Part* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);

static inline const Unk_14e62c0_Cell& Unk_7b4ef0_CellOf(const Unk_7b4ef0_Cell& cell) {
    return reinterpret_cast<const Unk_14e62c0_Cell&>(cell);
}

// One row's hashed names: six for its panel, and the part shown with it.
struct Unk_1f0de38_Row {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
static const Unk_1f0de38_Row Unk_1f0de38_Table[4] = {
    {0x4fe47f6a7bfcdcc9, 0xe7b0da3f7b7859c, 0x591cd0c96365c25a, 0xf86b70deb1ed6cd1,
     0x157260844e45b6ee, 0xb0c3057db2d8e5cc, 0xe893e34787b4ca7f},
    {0x66823dfcbac8ad16, 0x2ddab296c98a715f, 0x5d61fda0df8b31a1, 0xf86b70deb1ed6cd1,
     0x157260844e45b6ee, 0xb1b8fb2a4da26649, 0xe893e24787b4c8cc},
    {0xd4aa34ff0386286b, 0xd0322e22b0333de6, 0xe518fd2e045a9668, 0xf86b70deb1ed6cd1,
     0x157260844e45b6ee, 0xf4fd489ef560437e, 0xe893e54787b4cde5},
    {0x5d839479fd534ac0, 0xc7dec682367dbdb9, 0x49bc7cc4a8acf127, 0xf86b70deb1ed6cd1,
     0x157260844e45b6ee, 0xe21d8b6682b9bf73, 0xe893e44787b4cc32},
};

static inline void Unk_7b4ef0_Move(Unk_7b4ef0_List* list, const Unk_7b4ef0_Cell& cell) {
    Unk_14e6550(reinterpret_cast<u64>(list), const_cast<Unk_7b4ef0_Cell*>(&cell), true, false);
}

static inline void Unk_7b4ef0_Give(void* panel, Unk_239a418_Ref<Unk_239a418> pokemon, u32 at) {
    Unk_14da810(panel, &pokemon, at, false);
}

// 0x71007b4ef0
void Unk_7b4ef0(void* a0) {
    Unk_7b4ef0_Self* self = static_cast<Unk_7b4ef0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> party(self->field_5d8->field_10);
    Unk_7b4ef0_Shown* pokemon =
        reinterpret_cast<Unk_7b4ef0_Party*>(party.Get())->vf10(self->field_5d8->field_1c);
    Unk_239a418_Ref<Unk_239a418> text(Unk_e7eb10(self->field_60->field_b0, 0).Get()->field_60);
    Unk_7b4ef0_Params1 params1;
    Unk_7b4ef0_Params3 params3;
    Unk_7b4ef0_Params2 params2;
    params1.field_0 = Unk_239a418_Ref<Unk_239a418>(self->field_2b0);
    params2.field_0 = text;
    for (u32 i = 0; i < 4; ++i) {
        const Unk_1f0de38_Row& row = Unk_1f0de38_Table[i];
        params1.field_8[0] = row.field_0;
        params1.field_8[3] = row.field_8;
        params1.field_8[1] = row.field_10;
        params2.field_8[1] = row.field_20;
        params2.field_8[0] = row.field_18;
        params1.field_8[14] = row.field_28;
        Unk_14da630(self->field_5f8[i], &params1, &params2, &params3);
        Unk_7b4ef0_Give(self->field_5f8[i], Unk_239a418_Ref<Unk_239a418>(pokemon), i);
        const bool has = Unk_765de0(pokemon) > i;
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0.Get()), row.field_30)
            ->field_58_0 = has;
        Unk_14e6d90(reinterpret_cast<u64>(self->field_5e8),
                    Unk_7b4ef0_CellOf(Unk_7b4ef0_Cell{0, i}), has);
    }
    self->field_5e8->vf10();
    Unk_7b4ef0_Move(self->field_5e8, Unk_7b4ef0_Cell{0, 0});
    Unk_14e1a00(self->field_5e8, true);
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5e8), true);
}
