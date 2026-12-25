// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_1367a30_Self {
    u64 _0[0x26b];
    u8 field_1358[0x8];
    u8 field_1360[0x8];
    u8 field_1368[0x8];
    u8 field_1370[0x8];
    u8 field_1378[0x8];
    u8 field_1380[0x8];
    u8 field_1388[0x8];
    u8 field_1390[0x8];
    u8 field_1398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1358, 0x1358);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1360, 0x1360);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1368, 0x1368);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1370, 0x1370);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1378, 0x1378);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1380, 0x1380);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1388, 0x1388);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1390, 0x1390);
PKMN_OFFSET_ASSERT(Unk_1367a30_Self, field_1398, 0x1398);
u32 Unk_786a40(u32, u32);

// 0x7101367a30
u32 Unk_1367a30(Unk_239a418* a0, u16 a1) {
    Unk_1367a30_Self* self = reinterpret_cast<Unk_1367a30_Self*>(a0);
    u32 v0 = a1;
    u32 v1;
    void** p0;
    switch (Unk_786a40(v0, 0xe)) {
        case 0: {
            v1 = 0x3c;
            p0 = reinterpret_cast<void**>(self->field_1358);
            break;
        }
        default:
            return 0;
        case 1: {
            v1 = 0x1e;
            p0 = reinterpret_cast<void**>(self->field_1360);
            break;
        }
        case 2: {
            v1 = 0x14;
            p0 = reinterpret_cast<void**>(self->field_1368);
            break;
        }
        case 3: {
            v1 = 0x50;
            p0 = reinterpret_cast<void**>(self->field_1370);
            break;
        }
        case 4: {
            v1 = 0x226;
            p0 = reinterpret_cast<void**>(self->field_1378);
            break;
        }
        case 5: {
            v1 = 0xd2;
            p0 = reinterpret_cast<void**>(self->field_1380);
            break;
        }
        case 6: {
            v1 = 0x64;
            p0 = reinterpret_cast<void**>(self->field_1388);
            break;
        }
        case 7: {
            v1 = 0x64;
            p0 = reinterpret_cast<void**>(self->field_1390);
            break;
        }
        case 8: {
            v1 = 0x40;
            p0 = reinterpret_cast<void**>(self->field_1398);
            break;
        }
    }
    void* p1 = *p0;
    if (p1 == nullptr) {
        return 0;
    }
    u32 v2 = 0;
    u32 v3 = static_cast<u32>(-1);
    u32 v6;
    for (;;) {
        u32 v4 = static_cast<u32*>(p1)[v2];
        u32 v5 = v4 & 0x7fff;
        if (v5 == v0) {
            v6 = v4;
            break;
        }
        u32 v7 = v5 == 0 && v3 == static_cast<u32>(-1) ? v2 : v3;
        u32 v8 = v2 + 1;
        if (v8 >= v1) {
            if (v7 == static_cast<u32>(-1)) {
                return 0;
            }
            u32 v9 = static_cast<u32*>(p1)[v7];
            v6 = v9;
            break;
        }
        v2 = v8;
        v3 = v7;
    }
    return v6 >> 0xf & 0x7fff;
}
