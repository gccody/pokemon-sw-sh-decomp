// Scope: common
// Reads a sound's source from a bank.
#include <string.h>
#include <types.h>
#include "bank_read.h"

// A source of a sound, as a bank has it.
struct Unk_349990_Source {
    u32 field_0;
    u32 field_4;  // the plugin's ID
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u16 field_14_0 : 1;
    u16 field_14_1 : 1;
    u16 field_14_2 : 5;
    u16 field_14_7 : 3;
    u16 field_14_10 : 1;
    u8* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_349990_Source, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_349990_Source, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_349990_Source, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_349990_Source, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_349990_Source, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_349990_Source, field_20, 0x20);

// 0x7100349990
u32 Unk_349990(void* a0, void* a1, void* a2) {
    u8*& data = *static_cast<u8**>(a0);
    u32& size = *static_cast<u32*>(a1);
    Unk_349990_Source* source = static_cast<Unk_349990_Source*>(a2);
    memset(source, 0, sizeof(*source));
    source->field_4 = Unk_ReadBank<u32>(data);
    u8 stream = Unk_ReadBank<u8>(data);
    source->field_c = source->field_8 = Unk_ReadBank<u32>(data);
    source->field_10 = Unk_ReadBank<u32>(data);
    u8 flags = Unk_ReadBank<u8>(data);
    u32 file = stream - 1u;
    source->field_14_0 = flags & 1;
    source->field_14_1 = stream == 1;
    source->field_14_10 = flags >> 3 & 1;
    u32 kind = source->field_4 & 0xf;
    switch (kind) {
        case 0:
            break;
        case 1:
            if (stream != 0) {
                if (file > 1)
                    return 2;
                source->field_14_2 = 1;
            } else {
                source->field_14_2 = 3;
            }
            break;
        case 2: {
            source->field_20 = Unk_ReadBank<u32>(data);
            source->field_18 = data;
            data += source->field_20;
            size -= source->field_20;
            break;
        }
        default:
            return 2;
    }
    return 1;
}
