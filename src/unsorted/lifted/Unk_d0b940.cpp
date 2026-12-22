// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d0b940_Return {
    u64 field_0;
    u8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0b940_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0b940_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0b940_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0b940_Return, field_18, 0x18);
struct Unk_d0b940_S0 {
    u64 field_0;
    u8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d0b940_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0b940_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0b940_S0, field_10, 0x10);
extern u8 Unk_241d278;

// 0x7100d0b940
Unk_d0b940_Return Unk_d0b940(u64 a0, u32 a1) {
    Unk_d0b940_Return result;
    result.field_0 = 0xcbf29ce484222645;
    result.field_8 = reinterpret_cast<u8*>(const_cast<char*>(""));
    result.field_10 = 0;
    result.field_18 = 0;
    u64 v0;
    u8* p0;
    u32 v1;
    u8* p1;
    u32 v2;
    switch (a1) {
        case 0: {
            v0 = 0xe62a26a2f676ff7;
            p0 = reinterpret_cast<u8*>(const_cast<char*>("to_ba01_land_state"));
            v1 = 0x12;
            result.field_0 = v0;
            result.field_8 = p0;
            result.field_10 = static_cast<u64>(v1);
            result.field_18 = 0;
            p1 = p0;
            v2 = 0x55;
            break;
        }
        case 1: {
            v0 = 0x7289906d587d8b91;
            p0 = reinterpret_cast<u8*>(const_cast<char*>("to_ba01_landC01"));
            v1 = 0xf;
            result.field_0 = v0;
            result.field_8 = p0;
            result.field_10 = static_cast<u64>(v1);
            result.field_18 = 0;
            p1 = p0;
            v2 = 0x55;
            break;
        }
        case 2: {
            v0 = 0xca14f31f02885dc1;
            p0 = reinterpret_cast<u8*>(const_cast<char*>("to_ba02_megaappeal01"));
            v1 = 0x14;
            result.field_0 = v0;
            result.field_8 = p0;
            result.field_10 = static_cast<u64>(v1);
            result.field_18 = 0;
            p1 = p0;
            v2 = 0x55;
            break;
        }
        case 3: {
            v0 = 0x3d3d95c9c94f145c;
            p0 = reinterpret_cast<u8*>(const_cast<char*>("to_ba02_roar01"));
            v1 = 0xe;
            result.field_0 = v0;
            result.field_8 = p0;
            result.field_10 = static_cast<u64>(v1);
            result.field_18 = 0;
            p1 = p0;
            v2 = 0x55;
            break;
        }
        case 4: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 4;
            break;
        }
        case 5: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 5;
            break;
        }
        case 6: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 7;
            break;
        }
        case 7: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 8;
            break;
        }
        case 8: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 9;
            break;
        }
        case 9: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0xa;
            break;
        }
        case 0xa: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0xb;
            break;
        }
        case 0xb: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0xc;
            break;
        }
        case 0xc: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0xd;
            break;
        }
        case 0xd: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0xe;
            break;
        }
        case 0xe: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0xf;
            break;
        }
        case 0xf: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x10;
            break;
        }
        case 0x10: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x12;
            break;
        }
        case 0x11: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x13;
            break;
        }
        case 0x12: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x14;
            break;
        }
        case 0x13: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x17;
            break;
        }
        case 0x14: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x18;
            break;
        }
        case 0x15: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x19;
            break;
        }
        case 0x16: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x1a;
            break;
        }
        case 0x17: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x1e;
            break;
        }
        case 0x18: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x1f;
            break;
        }
        case 0x19: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x20;
            break;
        }
        case 0x1a: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x21;
            break;
        }
        case 0x1b: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x22;
            break;
        }
        case 0x1c: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x23;
            break;
        }
        case 0x1d: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x24;
            break;
        }
        case 0x1e: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x25;
            break;
        }
        case 0x1f: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x26;
            break;
        }
        case 0x20: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x27;
            break;
        }
        case 0x21: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x28;
            break;
        }
        case 0x22: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x29;
            break;
        }
        case 0x23: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x2a;
            break;
        }
        case 0x24: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x2b;
            break;
        }
        case 0x25: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x2c;
            break;
        }
        case 0x26: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x30;
            break;
        }
        default: {
            p1 = reinterpret_cast<u8*>(const_cast<char*>(""));
            v2 = 0x55;
            break;
        }
    }
    if (*p1 != 0) {
        return result;
    }
    Unk_d0b940_S0* p2 = &reinterpret_cast<Unk_d0b940_S0*>(&Unk_241d278)[v2];
    u64 v3 = p2->field_0;
    u8* p3 = p2->field_8;
    u64 v4 = p2->field_10;
    result.field_0 = v3;
    result.field_8 = p3;
    result.field_10 = v4;
    return result;
}
