// Scope: common
// What the battle, competition and cooking reports say about themselves (slot 1 of their vtables):
// their numbers under their keys. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_ed0030_List.h"

// The result of a battle against others, and each player's three Pokémon.
struct Unk_ebd370_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38[4];
    u64 field_58[4];
    u64 field_78[4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_ebd370_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ebd370_Self, field_98, 0x98);

// 0x7100ebd370
Unk_ed0030_ListPtr Unk_ebd370(const Unk_ebd370_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    list->push_back(Unk_ed0030_Entry("result", self->field_10));
    list->push_back(Unk_ed0030_Entry("encid", self->field_18));
    list->push_back(Unk_ed0030_Entry("tableno", self->field_20));
    list->push_back(Unk_ed0030_Entry("rank", self->field_28));
    list->push_back(Unk_ed0030_Entry("player_cnt", self->field_30));
    list->push_back(Unk_ed0030_Entry("pt0_monsno", self->field_38[0]));
    list->push_back(Unk_ed0030_Entry("pt0_mons_form", self->field_58[0]));
    list->push_back(Unk_ed0030_Entry("pt0_mons_lv", self->field_78[0]));
    list->push_back(Unk_ed0030_Entry("pt1_monsno", self->field_38[1]));
    list->push_back(Unk_ed0030_Entry("pt1_mons_form", self->field_58[1]));
    list->push_back(Unk_ed0030_Entry("pt1_mons_lv", self->field_78[1]));
    list->push_back(Unk_ed0030_Entry("pt2_monsno", self->field_38[2]));
    list->push_back(Unk_ed0030_Entry("pt2_mons_form", self->field_58[2]));
    list->push_back(Unk_ed0030_Entry("pt2_mons_lv", self->field_78[2]));
    list->push_back(Unk_ed0030_Entry("pt3_monsno", self->field_38[3]));
    list->push_back(Unk_ed0030_Entry("pt3_mons_form", self->field_58[3]));
    list->push_back(Unk_ed0030_Entry("pt3_mons_lv", self->field_78[3]));
    list->push_back(Unk_ed0030_Entry("turn", self->field_98));
    return list;
}

// What was cooked.
struct Unk_ec7c30_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ec7c30_Self, field_28, 0x28);

// 0x7100ec7c30
Unk_ed0030_ListPtr Unk_ec7c30(const Unk_ec7c30_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    list->push_back(Unk_ed0030_Entry("cooking_lv", self->field_10));
    list->push_back(Unk_ed0030_Entry("cooking_no", self->field_18));
    list->push_back(Unk_ed0030_Entry("material_no", self->field_20));
    list->push_back(Unk_ed0030_Entry("cooking_dex", self->field_28));
    return list;
}

// The result of a competition: the rented team, a number under a key of the class's own and six
// Pokémon.
struct Unk_ec9a30_Self {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual const char* vf3() const = 0;

    Unk_239a418_Allocator* field_8;
    u64 field_10;
    char field_18[0x40];
    u64 field_58;
    u64 field_60;
    u64 field_68[6];
    u64 field_98[6];
};
PKMN_OFFSET_ASSERT(Unk_ec9a30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ec9a30_Self, field_98, 0x98);

// 0x7100ec9a30
Unk_ed0030_ListPtr Unk_ec9a30(const Unk_ec9a30_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    list->push_back(Unk_ed0030_Entry("result", self->field_10));
    list->push_back(Unk_ed0030_Entry("rental_id", self->field_18));
    if (const char* key = self->vf3())
        list->push_back(Unk_ed0030_Entry(key, self->field_58));
    list->push_back(Unk_ed0030_Entry("ruleID", self->field_60));
    list->push_back(Unk_ed0030_Entry("monsno_1", self->field_68[0]));
    list->push_back(Unk_ed0030_Entry("monsno_2", self->field_68[1]));
    list->push_back(Unk_ed0030_Entry("monsno_3", self->field_68[2]));
    list->push_back(Unk_ed0030_Entry("monsno_4", self->field_68[3]));
    list->push_back(Unk_ed0030_Entry("monsno_5", self->field_68[4]));
    list->push_back(Unk_ed0030_Entry("monsno_6", self->field_68[5]));
    list->push_back(Unk_ed0030_Entry("mons_form_1", self->field_98[0]));
    list->push_back(Unk_ed0030_Entry("mons_form_2", self->field_98[1]));
    list->push_back(Unk_ed0030_Entry("mons_form_3", self->field_98[2]));
    list->push_back(Unk_ed0030_Entry("mons_form_4", self->field_98[3]));
    list->push_back(Unk_ed0030_Entry("mons_form_5", self->field_98[4]));
    list->push_back(Unk_ed0030_Entry("mons_form_6", self->field_98[5]));
    return list;
}

// The friend's and the player's Pokémon.
struct Unk_ec7310_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
    u64 field_10[6];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_ec7310_Self, field_40, 0x40);

// 0x7100ec7310
Unk_ed0030_ListPtr Unk_ec7310(const Unk_ec7310_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    list->push_back(Unk_ed0030_Entry("monsno_1", self->field_10[0]));
    list->push_back(Unk_ed0030_Entry("monsno_2", self->field_10[1]));
    list->push_back(Unk_ed0030_Entry("monsno_3", self->field_10[2]));
    list->push_back(Unk_ed0030_Entry("monsno_4", self->field_10[3]));
    list->push_back(Unk_ed0030_Entry("monsno_5", self->field_10[4]));
    list->push_back(Unk_ed0030_Entry("monsno_6", self->field_10[5]));
    list->push_back(Unk_ed0030_Entry("friend_monsno", self->field_40));
    return list;
}

// What a gift held: a Pokémon, six items, six parts to wear, points and money.
struct Unk_ece600_Self {
    struct Item {
        u64 field_0;
        u64 field_8;
    };
    void* vtable;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Item field_28[6];
    Item field_88[6];
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_ece600_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ece600_Self, field_e8, 0xe8);

// 0x7100ece600
Unk_ed0030_ListPtr Unk_ece600(const Unk_ece600_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    list->push_back(Unk_ed0030_Entry("gift_id", self->field_10));
    list->push_back(Unk_ed0030_Entry("get_monsno", self->field_18));
    list->push_back(Unk_ed0030_Entry("get_mons_form", self->field_20));
    for (size_t i = 0; i < 6; ++i) {
        char id[0x40] = {};
        char count[0x40] = {};
        snprintf(id, sizeof(id), "get_item_%d", static_cast<s32>(i));
        snprintf(count, sizeof(count), "get_itemcnt_%d", static_cast<s32>(i));
        list->push_back(Unk_ed0030_Entry(id, self->field_28[i].field_0));
        list->push_back(Unk_ed0030_Entry(count, self->field_28[i].field_8));
    }
    for (size_t i = 0; i < 6; ++i) {
        char parts[0x40] = {};
        char dress[0x40] = {};
        snprintf(parts, sizeof(parts), "get_parts_%d", static_cast<s32>(i));
        snprintf(dress, sizeof(dress), "get_dress_%d", static_cast<s32>(i));
        list->push_back(Unk_ed0030_Entry(parts, self->field_88[i].field_0));
        list->push_back(Unk_ed0030_Entry(dress, self->field_88[i].field_8));
    }
    list->push_back(Unk_ed0030_Entry("get_bp", self->field_e8));
    list->push_back(Unk_ed0030_Entry("get_money", self->field_f0));
    return list;
}

extern const char* const Unk_23f68b0[50] __attribute__((visibility("hidden")));
u32 Unk_136e710(u32 index);

struct Unk_ec0120_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
};

// 0x7100ec0120
Unk_ed0030_ListPtr Unk_ec0120(const Unk_ec0120_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    for (size_t i = 0; i < 50; ++i)
        list->push_back(Unk_ed0030_Entry(Unk_23f68b0[i], Unk_136e710(i)));
    return list;
}

// Six Pokémon and what they come in.
class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
    virtual const void* vf11(u32 index) const;

    u8 _54[0x3c];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

struct Unk_7847d0;
struct Unk_762930;
struct Unk_762940;
struct Unk_761d10;

void Unk_785110(void* self, u64 data);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);
u64 Unk_67c7e0(char* dst, u64 dstSize, const u16* src, u64 srcCount);

extern const char* const Unk_23f72c8[6] __attribute__((visibility("hidden")));
extern const char* const Unk_23f72f8[6] __attribute__((visibility("hidden")));

// A rented team.
struct Unk_ecf3b0_Self {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual const char* vf3() const = 0;

    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u8 _18[0x34];
    u16 field_4c[13];
    u8 field_66[1];
};
PKMN_OFFSET_ASSERT(Unk_ecf3b0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_ecf3b0_Self, field_66, 0x66);

// 0x7100ecf3b0
Unk_ed0030_ListPtr Unk_ecf3b0(const Unk_ecf3b0_Self* self) {
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(allocator);
    char name[0x40] = {};
    Unk_67c7e0(name, sizeof(name), self->field_4c, 13);
    list->push_back(Unk_ed0030_Entry(self->vf3(), name));
    list->push_back(Unk_ed0030_Entry("rental_id", self->field_10));
    Unk_239a4c0_Ref<Unk_23a7be8> team(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    Unk_785110(team.m_ptr, reinterpret_cast<u64>(self->field_66));
    u32 i = 0;
    for (; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr)); ++i) {
        if (const void* pokemon = team.m_ptr->vf11(i)) {
            list->push_back(Unk_ed0030_Entry(
                Unk_23f72c8[i], Unk_762930_call(static_cast<const Unk_762930*>(pokemon))));
            list->push_back(Unk_ed0030_Entry(
                Unk_23f72f8[i], Unk_762940_call(static_cast<const Unk_762940*>(pokemon))));
        }
    }
    for (; i < 6; ++i) {
        list->push_back(Unk_ed0030_Entry(Unk_23f72c8[i], u64{0}));
        list->push_back(Unk_ed0030_Entry(Unk_23f72f8[i], u64{0}));
    }
    return list;
}
