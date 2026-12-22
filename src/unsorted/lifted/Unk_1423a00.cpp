// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_243a1a0 {
    void vf_type();
};
namespace nn {
namespace oe {
void SetUserInactivityDetectionTimeExtended(bool);
}
}  // namespace nn
namespace nn {
namespace oe {
void EnableScreenShot();
}
}  // namespace nn

// 0x7101423a00
void Unk_1423a00() {
    nn::oe::SetUserInactivityDetectionTimeExtended(true);
}

// 0x7101423a10
void Unk_1423a10() {
    nn::oe::SetUserInactivityDetectionTimeExtended(false);
}

// 0x7101429440
void Unk_1429440() {
    nn::oe::EnableScreenShot();
}

// 0x710142ac60
void Unk_142ac60(u64 a0) {
    reinterpret_cast<Unk_243a1a0*>(a0 - 0x48)->vf_type();
}

// 0x710142ac70
void Unk_142ac70(u64 a0) {
    reinterpret_cast<Unk_243a1a0*>(a0 - 0x50)->vf_type();
}
