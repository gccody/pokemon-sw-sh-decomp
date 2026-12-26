// Scope: common
// The network service account's id of the user something holds, if it has one.
// Placeholder names: rename once the classes are known.
#include <types.h>

namespace nn {
namespace account {
struct UserHandle {
    u64 _data[3];
};
struct NetworkServiceAccountId {
    u64 id;
};
u32 IsNetworkServiceAccountAvailable(bool* out, const UserHandle& handle);
u32 GetNetworkServiceAccountId(NetworkServiceAccountId* out, const UserHandle& handle);
}  // namespace account
}  // namespace nn

struct Unk_eaa0d0_Self {
    u8 _0[0x50];
    bool field_50;
    nn::account::UserHandle field_58;
};
PKMN_OFFSET_ASSERT(Unk_eaa0d0_Self, field_58, 0x58);

// An account's id, if it has one.
struct Unk_eaa0d0_Id {
    Unk_eaa0d0_Id() : field_0(false) {}
    explicit Unk_eaa0d0_Id(u64 id) : field_0(true), field_8(id) {}

    bool field_0;
    u64 field_8;
};

// 0x7100eaa0d0 (Sword), 0x7100eaa100 (Shield)
Unk_eaa0d0_Id Unk_eaa0d0(void* a0) {
    Unk_eaa0d0_Self* self = static_cast<Unk_eaa0d0_Self*>(a0);
    if (self->field_50) {
        bool available = false;
        const u32 result =
            nn::account::IsNetworkServiceAccountAvailable(&available, self->field_58);
        if (available) {
            nn::account::NetworkServiceAccountId id;
            if (result == 0) {
                id = {0};
                if (nn::account::GetNetworkServiceAccountId(&id, self->field_58) == 0)
                    return Unk_eaa0d0_Id(id.id);
            }
        }
    }
    return Unk_eaa0d0_Id();
}
