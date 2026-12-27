// Scope: common
// Makes one of a battle's five clients' objects (Unk_8cdaa0 asks for each).
// Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
struct Unk_23aa790 : Unk_239a418 {
    Unk_23aa790(u64, void*, u64, u64, u64, u8, u32, u8, u32, u8, u64, u64, u64, u64, u64);
    u8 _60[0x1070 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23aa790, 0x1070);
struct Unk_Tag {};
bool Unk_7faf80(u32, u8, u32);
void* Unk_8ca0c0(void*, u8, u8, void*);
struct Unk_8cddf0_Self {
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10[5];
    u64 field_38[5];
    void* field_60;
    u32 field_68;
    u8 field_6c;
    u8 field_6d;
    u32 field_70;
    // The one client that has an object of its own kind, or all of them.
    bool field_74;
    u32 field_78;
    bool field_7c;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    void* field_98;
    u64 field_a0;
    u64 field_a8[5];
    u64 field_d0[5];
};
PKMN_OFFSET_ASSERT(Unk_8cddf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8cddf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8cddf0_Self, field_d0, 0xd0);

bool Unk_7fb740(u32 rule, u8 arg1, u8 kind, s32 client);

// `how_`: 0 for the client that is this machine's own, 1 for the others, 2 when there's only one.
inline Unk_239a418_Ref<Unk_23aa790> Unk_8cdca0_Make(Unk_8cddf0_Self* self, u32 index, u8 how_) {
    Unk_New maker;
    u32 client = index;
    u8 how = how_;
    u8& kind = self->field_6c;
    bool own = false;
    if (how == 0)
        own = kind != 0;
    u64 con = reinterpret_cast<u64>(Unk_8ca0c0(self->field_60, own, client, self->field_0));
    return maker.Create<Unk_23aa790>(self->field_0, self->field_88, self->field_98, con,
                                     self->field_a8[client], self->field_d0[client], kind, client,
                                     how, self->field_70, false, self->field_80,
                                     reinterpret_cast<u64&>(self->field_0), self->field_10[client],
                                     self->field_38[client], self->field_8);
}

// Nothing for a client the rule has no place for.
// 0x71008cdca0
Unk_239a418_Ref<Unk_23aa790> Unk_8cdca0(void* self_, u64, u32 index) {
    Unk_8cddf0_Self* self = static_cast<Unk_8cddf0_Self*>(self_);
    if (!Unk_7faf80(self->field_68, self->field_6d, index))
        return nullptr;
    if (self->field_74)
        return Unk_8cdca0_Make(self, index, 2);
    if (self->field_78 == index)
        return Unk_8cdca0_Make(self, index, 0);
    if (self->field_7c && Unk_7fb740(self->field_68, self->field_6c, self->field_6d, index))
        return Unk_8cdca0_Make(self, index, 1);
    return nullptr;
}

// Nor for one that has an object (`other`) already.
// 0x71008cddf0
Unk_239a418_Ref<Unk_23aa790> Unk_8cddf0(void* self_, Unk_Tag, u32 index, u64 other) {
    Unk_8cddf0_Self* self = static_cast<Unk_8cddf0_Self*>(self_);
    if (!Unk_7faf80(self->field_68, self->field_6d, index))
        return nullptr;
    if (other != 0)
        return nullptr;
    return Unk_8cdca0_Make(self, index, 1);
}

// 0x71008cdee0: Unk_New::Create<Unk_23aa790>, which this calls.
