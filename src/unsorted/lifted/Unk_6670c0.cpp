// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace audio {
struct AudioOut;
}
}  // namespace nn
struct Unk_6670c0_Self {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0xbf];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6670c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6670c0_Self, field_d0, 0xd0);
namespace nn {
namespace audio {
u32 StartAudioOut(nn::audio::AudioOut*);
}
}  // namespace nn

// 0x71006670c0
u32 Unk_6670c0(void* a0) {
    Unk_6670c0_Self* self = static_cast<Unk_6670c0_Self*>(a0);
    u32 r0 = nn::audio::StartAudioOut(reinterpret_cast<nn::audio::AudioOut*>(self->field_d0));
    if (r0 != 0) {
        return 0x1000;
    }
    self->field_10 = 1;
    return r0;
}
