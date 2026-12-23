// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe250;
struct Unk_8383b0_Record;
struct Unk_838710_S0 {
    u32 _0[0x1];
    u8 field_4;
    u8 field_5;
    u16 field_6;
    u8 _8[0x4];
};
PKMN_OFFSET_ASSERT(Unk_838710_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_838710_S0, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_838710_S0, field_6, 0x6);
struct Unk_838710_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_838710_Self, field_8, 0x8);
u8 Unk_803790(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);

// 0x7100838710
void Unk_838710(Unk_8383b0_Record* a0, u8 a1, u32 a2) {
    Unk_838710_Self* self = reinterpret_cast<Unk_838710_Self*>(a0);
    u32 v0;
    switch (a2) {
        default: {
            v0 = 0xea;
            break;
        }
        case 2: {
            v0 = 0x2a;
            break;
        }
        case 3: {
            v0 = 0x2d;
            break;
        }
        case 4: {
            v0 = 0x2c;
            break;
        }
        case 5: {
            v0 = 0x2b;
            break;
        }
        case 6: {
            v0 = 0x2f;
            break;
        }
        case 7: {
            v0 = 0x30;
            break;
        }
        case 1: {
            v0 = 0x2e;
            break;
        }
    }
    Unk_838710_S0* p0 = &reinterpret_cast<Unk_838710_S0*>(
        reinterpret_cast<u8*>(self) + 0x30)[static_cast<u8>(static_cast<u64>(a1))];
    p0->field_4 = 1;
    p0->field_6 = v0;
    p0->field_5 =
        Unk_803790(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(self->field_8)), a1);
}
