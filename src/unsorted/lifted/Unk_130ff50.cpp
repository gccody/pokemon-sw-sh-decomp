// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace pl {
enum SharedFontType : s32;
}
}  // namespace nn
struct Unk_130ff50_Self_18;
struct Unk_130ff50_Self {
    u64 _0[0x3];
    Unk_130ff50_Self_18* field_18;
    u8 _20[0x100];
    u8 field_120;
    u8 _121[0x3];
    u32 field_124;
};
PKMN_OFFSET_ASSERT(Unk_130ff50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_130ff50_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_130ff50_Self, field_124, 0x124);
struct Unk_130ff50_Self_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_130ff50_Self_18, field_170, 0x170);
namespace nn {
namespace pl {
u32 GetSharedFontLoadState(nn::pl::SharedFontType);
}
}  // namespace nn

// 0x710130ff50
bool Unk_130ff50(void* a0) {
    Unk_130ff50_Self* self = static_cast<Unk_130ff50_Self*>(a0);
    if (self->field_120 != 0) {
        Unk_130ff50_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            return p0->field_170 != 0;
        }
        return false;
    }
    return nn::pl::GetSharedFontLoadState(static_cast<nn::pl::SharedFontType>(self->field_124)) ==
           1;
}
