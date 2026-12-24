// Scope: common
#include <types.h>
namespace nn {
namespace friends {
struct Friend;
}
}  // namespace nn
struct nn::friends::Friend {
    bool IsValid() const;
    u64 GetAccountId() const;
    u64 _0[0x40];
};
struct Unk_eaa150_Self {
    u64 _0[0xe];
    s32 field_70;
    u8 _74[0x1c];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eaa150_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eaa150_Self, field_90, 0x90);

// 0x7100eaa150
bool Unk_eaa150(void* a0, u64 a1) {
    Unk_eaa150_Self* self = static_cast<Unk_eaa150_Self*>(a0);
    for (nn::friends::Friend* it = reinterpret_cast<nn::friends::Friend*>(self->field_90);
         it != reinterpret_cast<nn::friends::Friend*>(self->field_90) + 300 &&
         it - reinterpret_cast<nn::friends::Friend*>(self->field_90) < self->field_70;
         ++it) {
        if (it->IsValid() && it->GetAccountId() == a1) {
            return true;
        }
    }
    return false;
}
