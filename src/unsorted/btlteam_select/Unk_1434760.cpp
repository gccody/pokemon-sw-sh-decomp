// Scope: common
// The name of a message for a team, by the first of the flags that's set. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

// Whether there's a column with one set, and which.
struct Unk_1434760_Result {
    u8 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_1434760_Result, 8);

struct Unk_1434760_Out {
    u8 _0[0x50];
    bool field_50[6];
};
PKMN_OFFSET_ASSERT(Unk_1434760_Out, field_50, 0x50);

// 0x7101434760: keeps the first of the six columns that has one set, or the last.
Unk_1434760_Result Unk_1434760(void* a0, void* a1) {
    Unk_1434760_Out* out = static_cast<Unk_1434760_Out*>(a0);
    const bool(*table)[6] = static_cast<const bool(*)[6]>(a1);
    u32 c;
    bool any;
    for (c = 0; c < 6; ++c) {
        any = false;
        for (u32 r = 0; r < 6; ++r) {
            const bool v = table[r][c];
            out->field_50[r] = v;
            any |= v;
        }
        if (any)
            break;
    }
    return {any, c};
}

// The state's data (its type 0x71014302c0).
class Unk_243ab18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_1434750 {
    u8 _0[0x50];
    u32 field_50;
    u16 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1434750, field_54, 0x54);

struct Unk_1438130_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x20];
    bool field_90[6][6];
    bool field_b4;
    bool field_b5;
    bool field_b6;
    bool field_b7;
    bool field_b8;
    bool field_b9;
};
PKMN_OFFSET_ASSERT(Unk_1438130_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1438130_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1438130_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1438130_Self, field_b9, 0xb9);

Unk_1434750* Unk_1434670(void* data);
void Unk_1434750_set(Unk_1434750* self);
extern const u64 Unk_1f35350[] __attribute__((visibility("hidden")));

// 0x7101438130
u64 Unk_1438130(void* a0) {
    Unk_1438130_Self* self = static_cast<Unk_1438130_Self*>(a0);
    Unk_243ab18* data = nullptr;
    if (self->field_68 != nullptr) {
        data =
            Unk_DynamicCast<Unk_243ab18>(reinterpret_cast<Unk_239a498*>(self->field_68->field_60));
    }
    Unk_1434750* team = Unk_1434670(data);
    Unk_1434750_set(team);
    if (self->field_b9)
        return 0xfc034c2c3f5f819d;
    if (self->field_b4)
        return 0xfc06c92c3f628bdb;
    if (self->field_b6)
        return 0xfc06c82c3f628a28;
    if (self->field_b5)
        return 0xfc06cf2c3f62960d;
    if (self->field_b7)
        return 0xfc06ce2c3f62945a;
    Unk_1434760_Result which = Unk_1434760(team, self->field_90);
    if (which.field_0)
        return Unk_1f35350[which.field_4];
    return self->field_b8 ? 0xfc03472c3f5f791e : 0xfc03492c3f5f7c84;
}
