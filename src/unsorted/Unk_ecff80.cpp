// Scope: common
// A name getter (slot 0 of vtable 0x71023f74b8), what fills a pair of
// Pokémon's numbers (0x7100ecffc0) and the shared slot 1 of the yy_trade
// classes' vtables (0x71023f74e8 and the three after it), which lists those
// numbers under their keys. Placeholder names: rename them once the classes
// are known.
#include <string.h>

#include <types.h>

#include "unsorted/Unk_ed0030_List.h"

// A 0x20-byte fixed-size name buffer, returned by value.
struct Unk_ecff80_Name {
    char str[0x20];
};
PKMN_SIZE_ASSERT(Unk_ecff80_Name, 0x20);

// 0x7100ecff80
Unk_ecff80_Name Unk_ecff80() {
    const char* src = "rankmatch_single_m";
    Unk_ecff80_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// The Pokémon whose numbers are read (src/unsorted/leaf/Unk_7626f0.cpp: the
// getters' views of it).
struct Unk_762930;
struct Unk_762940;

u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);

// Where the numbers come from: two Pokémon and a byte.
struct Unk_ecffc0_Source {
    const Unk_762930* field_0;
    const Unk_762930* field_8;
    u8 _10[0x8];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ecffc0_Source, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ecffc0_Source, field_18, 0x18);

// The numbers, in the order slot 1 lists them: my_mons_no, my_form_no,
// opp_rom_id, opp_mons_no and opp_form_no.
struct Unk_ecffc0_Numbers {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_ecffc0_Numbers, 0x28);

// 0x7100ecffc0
void Unk_ecffc0(Unk_ecffc0_Numbers* numbers, const Unk_ecffc0_Source* source) {
    numbers->field_0 = Unk_762930_call(source->field_0);
    numbers->field_8 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(source->field_0));
    numbers->field_10 = source->field_18;
    numbers->field_18 = Unk_762930_call(source->field_8);
    numbers->field_20 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(source->field_8));
}

// The yy_trade classes' object, as slot 1 reads it.
struct Unk_ed0030_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
    Unk_ecffc0_Numbers field_10;
};
PKMN_OFFSET_ASSERT(Unk_ed0030_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed0030_Self, field_10, 0x10);

// 0x7100ed0030
Unk_ed0030_ListPtr Unk_ed0030(const Unk_ed0030_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    list->push_back(Unk_ed0030_Entry("my_mons_no", self->field_10.field_0));
    list->push_back(Unk_ed0030_Entry("my_form_no", self->field_10.field_8));
    list->push_back(Unk_ed0030_Entry("opp_rom_id", self->field_10.field_10));
    list->push_back(Unk_ed0030_Entry("opp_mons_no", self->field_10.field_18));
    list->push_back(Unk_ed0030_Entry("opp_form_no", self->field_10.field_20));
    return list;
}
