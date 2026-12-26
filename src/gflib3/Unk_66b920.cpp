// Scope: common
// The script machine's call of a native function: once it's found, the call in the script is
// changed to call it directly. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_66b920_Header {
    u8 _0[0xa];
    s16 field_a;  // an entry's size
    u8 _c[0x18];
    s32 field_24;  // the native functions' offset
};
PKMN_OFFSET_ASSERT(Unk_66b920_Header, field_24, 0x24);

#pragma pack(push, 4)
struct Unk_66b920_Machine {
    Unk_66b920_Header* field_0;
    u8* field_8;  // the code
    u8 _10[0x20];
    s32 field_30;  // where it is in it
    u8 _34[0x2c];
    s32 field_60;  // flags
    u8 _64[0x40];
    s32 field_a4;  // the error
    u8 _a8[0x24];
    u64 field_cc;  // the instruction of a direct call, 0 for none
};
#pragma pack(pop)
PKMN_OFFSET_ASSERT(Unk_66b920_Machine, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_66b920_Machine, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66b920_Machine, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_66b920_Machine, field_cc, 0xcc);

using Unk_66b920_Native = u64 (*)(Unk_66b920_Machine* machine, const u64* args);

// 0x710066b920
s32 Unk_66b920(Unk_66b920_Machine* machine, u64 index, u64* result, const u64* args) {
    Unk_66b920_Header* header = machine->field_0;
    u8* natives = reinterpret_cast<u8*>(header) + static_cast<u32>(header->field_24);
    Unk_66b920_Native function = *reinterpret_cast<Unk_66b920_Native*>(
        natives + static_cast<u32>(header->field_a * static_cast<s32>(index)));
    if (machine->field_cc != 0) {
        u8* code = machine->field_8 + machine->field_30 - sizeof(u64);
        if ((machine->field_60 & 0x800) != 0)
            code -= sizeof(u64);
        if (*reinterpret_cast<u64*>(code) == index) {
            *reinterpret_cast<u64*>(code - sizeof(u64)) = machine->field_cc;
            *reinterpret_cast<u64*>(code) = reinterpret_cast<u64>(function);
        }
    }
    machine->field_a4 = 0;
    *result = function(machine, args);
    return machine->field_a4;
}
