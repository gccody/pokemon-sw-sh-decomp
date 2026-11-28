// Scope: common
// Getters of the battle's main module's clients (0x71007cca80 to 0x71007cd0c0):
// what it holds at +0x1e8 for each of them, and its setup's per-client values.
// Placeholder names: rename once the class is known.
#include "battle/battle_logic/source/netwatch/Unk_8a9570.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

// The battle's setup, as far as these functions read it.
struct Unk_7cca80_Setup {
    u32 field_0;
    u8 _4[0x3a4 - 0x4];
    u8 field_3a4;
    u8 field_3a5;
    u8 _3a6[0x9f8 - 0x3a6];
    u16 field_9f8[5];
    u8 _a02[0xa60 - 0xa02];
    u32 field_a60;
    u32 field_a64;
};
PKMN_OFFSET_ASSERT(Unk_7cca80_Setup, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_7cca80_Setup, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_7cca80_Setup, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7cca80_Setup, field_a64, 0xa64);

// What a client's entry makes at +0x8 (0x80 bytes): its constructor is
// 0x710067b990.
class Unk_67be60 : public Unk_239a418 {
public:
    explicit Unk_67be60(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_67be60, 0x80);

// What the main module holds at +0x1e8 for each client.
struct Unk_7cca80_Client {
    Unk_239a418_Ref<Unk_2432540> field_0;
    Unk_7c2d80_Ref field_8;
    Unk_7c2d80_Ref field_10;
    Unk_7c2d80_Ref field_18;
    Unk_7c2d80_Ref field_20;
    u16 field_28;
    u16 field_2a;
    u8 field_2c;
    u8 field_2d;
    u8 _2e[0x30 - 0x2e];
    u32 field_30;
    u16 field_34[4];
    u64 field_40;
    u8 field_48;
    u8 _49;
    u16 field_4a;
    u16 field_4c;
    u8 _4e[0x50 - 0x4e];
    Unk_8a9570_Name field_50;
};
PKMN_SIZE_ASSERT(Unk_7cca80_Client, 0x70);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_50, 0x50);

struct Unk_7c2d80_Main {
    u8 _0[0x60];
    Unk_239a418_Allocator* field_60;
    u8 _68[0x88 - 0x68];
    Unk_7cca80_Setup* field_88;
    u8 _90[0x150 - 0x90];
    u32 field_150;
    u8 _154[0x174 - 0x154];
    u8 field_174;
    u8 _175[0x1e8 - 0x175];
    Unk_7cca80_Client field_1e8[4];
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_1e8, 0x1e8);

// src/unsorted/leaf. Unk_7fa500 returns a client (a byte): its callers here keep it
// zero-extended, and Unk_67bdc0_getField7a's is compared as 32 bits.
u8 Unk_7fa500(u32 rule, u32 position);
bool Unk_7faf80(u32 rule, u8 arg1, u32 client);
struct Unk_67bdc0;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);

// src/battle/battle_engine/Unk_137c470.cpp
class Unk_136b580 : public Unk_239a418 {};
u8 Unk_136b580_getField105(const Unk_136b580* self);

bool Unk_7cce80(void* main, u8 position, u8 other);

// 0x71007cca80
void Unk_7cca80(const Unk_7c2d80_Main* self, Unk_7cca80_Client* entry) {
    entry->field_28 = 0;
    u8 kind = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(entry->field_0.m_ptr));
    entry->field_2d = kind;
    entry->field_2a = kind != 0;
    Unk_67be60* object = Unk_New().Create<Unk_67be60>(self->field_60, 0xd);
    entry->field_8 = Unk_7c2d80_Ref(object);
    entry->field_0.m_ptr->Unk_136b520(object);
    entry->field_18.Reset();
    entry->field_20.Reset();
    entry->field_30 = 0;
    entry->field_40 = 0;
    entry->field_48 = 0;
    entry->field_4a = 0;
    entry->field_4c = 0;
    // The name's assignment is member by member, each load after the store before it (as a
    // user-written operator= does: the source may alias). Unk_8a9570_Name declares none, and
    // its implicit one copies the first three members together.
    const Unk_8a9570_Name& name = Unk_8a9570_Name::Default();
    entry->field_50.field_0 = name.field_0;
    entry->field_50.field_8 = name.field_8;
    entry->field_50.field_10 = name.field_10;
    entry->field_50.field_18 = name.field_18;
}

// 0x71007ccca0
bool Unk_7ccca0(u64 address, u8 client) {
    const Unk_7c2d80_Main* self = reinterpret_cast<const Unk_7c2d80_Main*>(address);
    bool valid = Unk_7faf80(self->field_150, self->field_88->field_3a5, client);
    if (client > 4 || !valid)
        return false;
    Unk_239a418* object = self->field_1e8[client].field_8.m_ptr;
    if (object == nullptr)
        return false;
    return Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(object)) != 0;
}

// 0x71007ccd20
// NON_MATCHING: the original sets the 0 once, before the checks, and shares one `ret`; this
// duplicates `mov w0, wzr; ret` into both checks
u16 Unk_7ccd20(const Unk_7c2d80_Main* self, u8 client, u8 index) {
    if (index > 3)
        return 0;
    const Unk_7cca80_Client& entry = self->field_1e8[client];
    if (entry.field_0.m_ptr != nullptr)
        return 0;
    return entry.field_34[index];
}

// 0x71007ccd60
// NON_MATCHING: the original addresses the rule it reads after the same-side check with an
// `add x8, x19, #0x150` and `ldr w8, [x8]`; this folds it into the load
u32 Unk_7ccd60(const Unk_7c2d80_Main* self, u8 client) {
    u32 flags = self->field_88->field_a60;
    if ((client & 0xfe) == 2 && (flags & 0x1000))
        return 0x200;
    if ((flags & 0x8000) && Unk_7cce80(const_cast<Unk_7c2d80_Main*>(self), self->field_174, client))
        return self->field_1e8[client].field_30;
    u32 rule = self->field_150;
    if (rule == 2)
        return 0x17;
    if (self->field_88->field_0 == 0) {
        u32 value = self->field_88->field_a64;
        if (rule == 1)
            value |= 8;
        return value;
    }
    u16 value = self->field_1e8[client].field_30;
    if (rule == 0 && (value & 8))
        value &= ~8;
    return value;
}

// 0x71007cce80
bool Unk_7cce80(void* main, u8 position, u8 other) {
    const Unk_7c2d80_Main* self = static_cast<const Unk_7c2d80_Main*>(main);
    return Unk_7fa500(self->field_150, position) == Unk_7fa500(self->field_150, other);
}

// 0x71007cced0
Unk_7c2d80_Ref Unk_7cced0(const Unk_7c2d80_Main* self, u8 client, u16* out) {
    const Unk_7cca80_Client& entry = self->field_1e8[client];
    *out = entry.field_4a;
    return entry.field_8;
}

// 0x71007ccf00
Unk_7c2d80_Ref Unk_7ccf00(const Unk_7c2d80_Main* self, u8 client, u16* out) {
    const Unk_7cca80_Client& entry = self->field_1e8[client];
    *out = entry.field_4c;
    return entry.field_10;
}

// 0x71007ccf30
u16 Unk_7ccf30(const Unk_7c2d80_Main* self, u8 client) {
    if (self->field_1e8[client].field_0.m_ptr != nullptr)
        return 0;
    return self->field_1e8[client].field_28;
}

// 0x71007ccf80
u8 Unk_7ccf80(const Unk_7c2d80_Main* self, u8 client) {
    return self->field_1e8[client].field_2c;
}

// 0x71007ccfe0
Unk_8a9570_Name Unk_7ccfe0(const Unk_7c2d80_Main* self, u8 client) {
    return self->field_1e8[client].field_50;
}

// 0x71007cd020
Unk_7c2d80_Ref Unk_7cd020(const Unk_7c2d80_Main* self, u8 client, u32 which) {
    if (self->field_88->field_0 != 2)
        return Unk_7c2d80_Ref();
    const Unk_7cca80_Client& entry = self->field_1e8[client];
    if (entry.field_0.m_ptr != nullptr)
        return Unk_7c2d80_Ref();
    if (which == 1)
        return entry.field_20;
    return entry.field_18;
}
