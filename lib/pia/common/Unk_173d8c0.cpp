// Scope: common
//
// The flag of a protocol, by its type (the ids' top bytes; placeholder name).
#include <types.h>

// NON_MATCHING: the original loads the first case's value before the jump.
// 0x710173d8c0
u32 Unk_173d8c0(u16 type) {
    switch (type) {
    default:
        return 0;
    case 0x14:
        return 0x2;
    case 0x18:
        return 0x4;
    case 0x1c:
        return 0x8;
    case 0x24:
        return 0x80000;
    case 0x28:
        return 0x100000;
    case 0x2c:
        return 0x200000;
    case 0x34:
        return 0x10;
    case 0x44:
        return 0x20000;
    case 0x54:
        return 0x40000;
    case 0x58:
        return 0x20;
    case 0x65:
        return 0x40;
    case 0x68:
        return 0x80;
    case 0x6c:
        return 0x1000;
    case 0x73:
        return 0x4000;
    case 0x74:
        return 0x4000000;
    case 0x76:
        return 0x800000;
    case 0x77:
        return 0x2000000;
    case 0x78:
        return 0x8000;
    case 0x7c:
        return 0x100;
    case 0x80:
        return 0x10000000;
    case 0x81:
        return 0x20000000;
    case 0x84:
        return 0x200;
    case 0x94:
        return 0x10000;
    case 0x98:
        return 0x400000;
    case 0xa4:
        return 0x400;
    case 0xac:
        return 0x8000000;
    case 0xb0:
        return 0x40000000;
    case 0xb4:
        return 0x80000000;
    }
}
