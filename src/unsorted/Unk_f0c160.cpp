// Scope: common
#include <types.h>
struct Unk_f0c160_Self {
    u32 _0[0x173];
    u8 field_5cc[0x4];
    u8 field_5d0[0x4];
    u8 field_5d4[0x4];
    u8 field_5d8[0x4];
    u8 field_5dc[0x4];
    u8 field_5e0[0x4];
    u8 field_5e4[0x4];
    u8 field_5e8[0x4];
    u8 field_5ec[0x4];
    u8 field_5f0[0x4];
    u32 field_5f4;
};
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f0c160_Self, field_5f4, 0x5f4);

// 0x7100f0c160
void Unk_f0c160(Unk_f0c160_Self* self, u64 a1, u64 a2) {
    u32* p0;
    switch (a2) {
        case 0x4e037850425419da: {
            p0 = reinterpret_cast<u32*>(self->field_5cc);
            break;
        }
        case 0x4e0374504254130e: {
            p0 = reinterpret_cast<u32*>(self->field_5dc);
            break;
        }
        case 0x4e03715042540df5: {
            p0 = reinterpret_cast<u32*>(self->field_5f0);
            break;
        }
        case 0x4e03765042541674: {
            p0 = reinterpret_cast<u32*>(self->field_5d4);
            break;
        }
        case 0x4e03725042540fa8: {
            p0 = reinterpret_cast<u32*>(self->field_5e4);
            break;
        }
        case 0x4e0373504254115b: {
            p0 = reinterpret_cast<u32*>(self->field_5e8);
            break;
        }
        case 0x4e03775042541827: {
            p0 = reinterpret_cast<u32*>(self->field_5d8);
            break;
        }
        case 0x4e03795042541b8d: {
            p0 = reinterpret_cast<u32*>(self->field_5d0);
            break;
        }
        case 0x4e03705042540c42: {
            p0 = reinterpret_cast<u32*>(self->field_5ec);
            break;
        }
        case 0x4e037550425414c1: {
            p0 = reinterpret_cast<u32*>(self->field_5e0);
            break;
        }
        default:
            return;
    }
    self->field_5f4 = *p0;
}
