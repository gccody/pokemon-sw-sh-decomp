#pragma once
// Scope: common
// What the functions that write an object into the log are told to write
// (placeholder). They are all empty in the game, but their callers still make
// this for them: nn::pia::transport::StationLocation's vf4 (0x710174a450),
// nn::pia::common::StationAddress's vf5 (0x710165fea0), 0x7101653bb0 and
// others.
#include <types.h>

namespace nn {
namespace pia {

struct Unk_1653bb0_flags {
    Unk_1653bb0_flags() {}
    explicit Unk_1653bb0_flags(u64 flags) {
        field_8 = 0;
        field_0 = flags;
    }

    u64 field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_1653bb0_flags, 0x10);

// The same, set in the other order.
struct Unk_16b0630_flags : Unk_1653bb0_flags {
    explicit Unk_16b0630_flags(u64 flags) {
        field_0 = flags;
        field_8 = 0;
    }
};

}  // namespace pia
}  // namespace nn
