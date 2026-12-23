// Scope: common
// A path's constructor from its string and its kind, the mount it's on
// (src/unsorted/Unk_5e20.h).
#include "unsorted/Unk_5e20.h"

// 0x71005e6180
Unk_5e20_Path::Unk_5e20_Path(const Unk_d0c0_String& path, u32 kind)
    : field_0(path),
      field_8(Unk_5e20_Hash(field_0), Unk_5e20_Chars(field_0), Unk_5e20_Length(field_0), field_0),
      field_28(kind) {
    Unk_105b0();
}
