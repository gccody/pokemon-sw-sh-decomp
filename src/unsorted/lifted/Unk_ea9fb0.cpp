// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace account {
struct UserHandle;
}
}  // namespace nn
namespace nn {
namespace friends {
struct Friend;
}
}  // namespace nn
namespace nn {
namespace friends {
struct FriendFilter;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ea9fb0_Self {
    u64 _0[0xa];
    u8 field_50;
    u8 _51[0x7];
    struct {
        u8 field_58[0x18];
    };
    u8 field_70[0x20];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea9fb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ea9fb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ea9fb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ea9fb0_Self, field_90, 0x90);
struct Unk_ea9fb0_Local48 {
    u64 _0[0x3];
};
struct Unk_ea9fb0_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ea9fb0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea9fb0_Local30, field_8, 0x8);
namespace nn {
namespace account {
void Initialize();
}
}  // namespace nn
namespace nn {
namespace account {
u32 OpenPreselectedUser(nn::account::UserHandle*);
}
}  // namespace nn
namespace nn {
namespace friends {
void GetFriendList(s32*, nn::friends::Friend*, s32, s32, const nn::friends::FriendFilter&);
}
}  // namespace nn

// 0x7100ea9fb0
void Unk_ea9fb0(void* a0) {
    Unk_ea9fb0_Self* self = static_cast<Unk_ea9fb0_Self*>(a0);
    nn::account::Initialize();
    Unk_ea9fb0_Local30 l1;
    Unk_ea9fb0_Local48 l0;
    if (nn::account::OpenPreselectedUser(reinterpret_cast<nn::account::UserHandle*>(&l0)) != 0) {
        return;
    }
    u8 v0 = self->field_50;
    *reinterpret_cast<Unk_Block<0x18>*>(self->field_58) = *reinterpret_cast<Unk_Block<0x18>*>(&l0);
    if (v0 == 0) {
        self->field_50 = 1;
    }
    void* p0 = self->field_70;
    void* p1 = self->field_90;
    l1.field_0 = 0;
    l1.field_8 = 0;
    nn::friends::GetFriendList(static_cast<s32*>(p0), static_cast<nn::friends::Friend*>(p1), 0,
                               0x12c, *reinterpret_cast<nn::friends::FriendFilter*>(&l1));
}
