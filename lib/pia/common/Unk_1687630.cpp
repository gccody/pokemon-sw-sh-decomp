// Scope: common
//
// Starting the local network's background jobs: each sets when the job gives
// up and the step it runs (the virtual function's name is the string stored
// with it).
#include "pia/common/Unk_1697a00.h"

// Inline: the tick in so many milliseconds.
static inline u64 Unk_TickAfter(u64 milliseconds) {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return *Unk_165c6b0() * milliseconds + now.field_0;
}

nn::pia::Unk_165e060 Unk_1687700(void*, void*, u32);

namespace nn {
namespace pia {
namespace local {

// 0x7101687630
Unk_165e060 LocalBackgroundProcessJob::Unk_1687630(Unk_1655080* context) {
    field_68 = Unk_TickAfter(45000);
    Unk_165e060 result = Unk_1687700(this, context, 1);
    if (result.m_Value != 0) {
        return result;
    }
    field_64 = false;
    SetStep(&LocalBackgroundProcessJob::vf11, "LocalBackgroundProcessJob::DestroyNetwork");
    return Unk_165e060Value<0>();
}

// 0x7101687880
Unk_165e060 LocalBackgroundProcessJob::Unk_1687880(Unk_1655080* context) {
    field_68 = Unk_TickAfter(45000);
    Unk_165e060 result = Unk_1687700(this, context, 2);
    if (result.m_Value != 0) {
        return result;
    }
    field_65 = false;
    SetStep(&LocalBackgroundProcessJob::vf13, "LocalBackgroundProcessJob::DisconnectNetwork");
    return Unk_165e060Value<0>();
}

// 0x7101687cf0
Unk_165e060 LocalBackgroundProcessJob::Unk_1687cf0(Unk_1655080* context, const void*) {
    field_68 = Unk_TickAfter(4500);
    Unk_165e060 result = Unk_1687700(this, context, 3);
    if (result.m_Value != 0) {
        return Unk_165e060Value<0x10c08>();
    }
    SetStep(&LocalBackgroundProcessJob::vf12, "LocalBackgroundProcessJob::ConnectNetwork");
    return Unk_165e060Value<0>();
}

}  // namespace local
}  // namespace pia
}  // namespace nn
