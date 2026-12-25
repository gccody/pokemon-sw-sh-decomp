// Scope: common
#include <types.h>

#include "nx_middleware/font/Unk_177ce00_Reader.h"

// One or two bytes a character: Shift JIS.
// 0x710177cfa0
u32 Unk_177ce00_Reader::Unk_177cfa0() {
    const u8* stream = static_cast<const u8*>(field_0);
    u16 code = stream[0];
    s32 length = 1;
    if ((0x81 <= code && code <= 0x9f) || 0xe0 <= code) {
        code = code << 8 | stream[1];
        length = 2;
    }
    field_0 = stream + length;
    return code;
}
