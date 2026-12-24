// Scope: common
#include <types.h>
namespace nn {
namespace account {
struct Uid;
}
}  // namespace nn
namespace nn {
namespace account {
struct UserHandle;
}
}  // namespace nn
struct Unk_eaa040_Local20 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_eaa040_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eaa040_Local20, field_8, 0x8);
struct Unk_eaa040_Self {
    u64 _0[0xa];
    u8 field_50;
    u8 _51[0x7];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eaa040_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eaa040_Self, field_58, 0x58);
struct Unk_eaa040_Return {
    u64 field_0[2];
};
namespace nn {
namespace account {
u32 GetUserId(nn::account::Uid*, const nn::account::UserHandle&);
}
}  // namespace nn

// 0x7100eaa040
Unk_eaa040_Return Unk_eaa040(void* a0) {
    Unk_eaa040_Self* self = static_cast<Unk_eaa040_Self*>(a0);
    if (self->field_50 != 0) {
        Unk_eaa040_Return uid = {};
        if (nn::account::GetUserId(reinterpret_cast<nn::account::Uid*>(&uid),
                                   *reinterpret_cast<nn::account::UserHandle*>(self->field_58)) ==
            0)
            return uid;
    }
    return {};
}
