// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>

// 0x710165ae10
nn::pia::Unk_165e060 Unk_165ae10(u32 a0) {
    switch (a0) {
    case 9:
    case 0x16:
    case 0x58:
    case 0x5a:
    case 0x5f:
    case 0x61:
        return nn::pia::Unk_165e060Value<0x10c07>();
    case 4:
    case 0xb:
    case 0xc:
    case 0x10:
        return nn::pia::Unk_165e060Value<0x2c09>();
    case 0x64:
    case 0x68:
    case 0x6b:
    case 0x6e:
        return nn::pia::Unk_165e060Value<0xc406>();
    case 0x5b:
        return nn::pia::Unk_165e060Value<0x10c08>();
    default:
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
}
