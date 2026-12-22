// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360_Field90;
namespace nn {
namespace fs {
struct FileHandle;
}
}  // namespace nn
struct Unk_239a360 {
    void vf_type();
};
struct Unk_5e6090_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e6090_Self, field_10, 0x10);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
namespace nn {
namespace fs {
void CloseFile(nn::fs::FileHandle);
}
}  // namespace nn

// 0x71005e32b0
void Unk_5e32b0(u64 a0) {
    reinterpret_cast<Unk_239a360*>(a0 - 0x48)->vf_type();
}

// 0x71005e32c0
void Unk_5e32c0(u64 a0) {
    reinterpret_cast<Unk_239a360*>(a0 - 0x50)->vf_type();
}

// 0x71005e6090
void Unk_5e6090(Unk_239a360_Field90* a0) {
    Unk_5e6090_Self* self = reinterpret_cast<Unk_5e6090_Self*>(a0);
    nn::fs::CloseFile(nn::fs::FileHandle{self->field_10});
}
