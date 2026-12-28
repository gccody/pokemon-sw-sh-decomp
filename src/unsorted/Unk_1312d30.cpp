// Scope: common
// What the grammar of a language needs to know of a numbered word (src/unsorted/Unk_1312f50.cpp):
// one of the set's, the last one put (0xfe), or one that stands for the player (0xff) or their
// party (0xfd). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_136b580;
struct Unk_7847d0;
struct Unk_23a0e68;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
u16* Unk_67bdb0_getField58(const Unk_23a0e68*);
u32 Unk_1307680(void*, void*);
extern void* Unk_24ba698;
struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_24ba5a8_90 {
    u8 _0[0x58];
    Unk_239a418_Ref2<Unk_239a418> field_58;
};
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// Bits 0-1 are a gender (Unk_1312f50_Attr).
struct Unk_1312d30_Gender {
    u16 field_0 : 2;
    u16 field_2 : 3;
    u16 field_5 : 1;
    u16 field_6 : 1;
    u16 field_7 : 9;
};
// Bits 18-20 are a number.
struct Unk_1312d30_Number {
    u8 field_0 : 1;
    u8 field_1 : 1;
    u8 field_2 : 3;
    u8 field_5 : 3;
};
union Unk_1312d30_Attr {
    struct {
        Unk_1312d30_Gender lo;
        Unk_1312d30_Number hi;
        u8 field_3;
    };
    u32 bits;
};
struct Unk_1312d30_Return {
    Unk_1312d30_Attr field_0;
    u32 field_4;
};
struct Unk_1312f50_Word {
    void* field_0;
    Unk_1312d30_Return field_8;
    u16 field_10;
    u16 field_12;
};
struct Unk_1312f50_Self {
    u8 _0[0x198];
    u32 field_198;
    Unk_1312f50_Word* field_1a0;
    u8 _1a8[0x84];
    u32 field_22c;
    u16 field_230;
    u32 field_234;
    u8 _238[4];
    u32 field_23c;
};
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_23c, 0x23c);

static inline u8 Unk_PlayerGender() {
    Unk_239a418_Ref2<Unk_239a418> save = Unk_24ba4e0->field_1e8;
    return Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(save.Get()));
}
static inline u32 Unk_PartyCount() {
    Unk_239a418_Ref2<Unk_239a418> game = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> party =
        reinterpret_cast<const Unk_24ba5a8_90*>(game.Get())->field_58;
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.Get()));
}

// 0x7101312d30
Unk_1312d30_Return Unk_1312d30(void* a0, u32 index) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(a0);
    Unk_1312d30_Return result = {};
    u32 at = index;
    switch (index) {
        case 0xff:
            result.field_0.lo.field_0 = Unk_PlayerGender();
            result.field_0.hi.field_1 = 1;
            break;
        case 0xfd:
            if (static_cast<u8>(Unk_PartyCount()) > 1)
                result.field_0.lo.field_6 = 1;
            result.field_0.hi.field_1 = 1;
            break;
        case 0xfe:
            at = self->field_22c;
            // Falls through.
        default:
            if (at >= self->field_198)
                return Unk_1312d30_Return();
            result = self->field_1a0[at].field_8;
            break;
    }
    result.field_0.bits =
        (result.field_0.bits & ~self->field_23c) | (self->field_234 & self->field_23c);
    if (result.field_0.lo.field_5)
        result.field_0.hi.field_2 = 2;
    else if (result.field_0.lo.field_6)
        result.field_0.hi.field_2 = 1;
    if (!result.field_0.hi.field_1)
        result.field_0.lo.field_2 = Unk_1307680(
            Unk_24ba698,
            Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_1a0[at].field_0)));
    return result;
}
