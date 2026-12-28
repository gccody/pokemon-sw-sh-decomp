// Scope: common
#include "unsorted/Unk_23a2c48.h"

namespace nn {
namespace account {
struct Uid;
struct UserHandle;
u32 GetUserId(Uid* id, const UserHandle& user);
}  // namespace account
}  // namespace nn

// Pia's string of a zero-terminated text.
class Unk_2457030 : public Unk_23a2c98 {
public:
    Unk_2457030(void* text);
};

u8 Unk_6a0d40();
extern "C" void* memcpy(void* to, const void* from, unsigned long size);

// 16 bytes a session on the local network is made with (not in this repository).
extern const u8 Unk_1b06792[0x10] __attribute__((visibility("hidden")));

// 0x71006add00: makes the settings for the session.
void Unk_6add00(Unk_23a2c48* self, u64 user, void* text, u8 a3) {
    Unk_1652940 key;
    key.field_0 = 1;
    memcpy(key.field_4, Unk_1b06792, sizeof(key.field_4));
    Unk_23a2c48_Player player;
    Unk_23a2c48_Uid id;
    nn::account::GetUserId(reinterpret_cast<nn::account::Uid*>(&id),
                           *reinterpret_cast<const nn::account::UserHandle*>(user));
    player.field_78.field_0 = id.field_0;
    player.field_78.field_8 = id.field_8;
    player.field_70 = a3;
    nn::pia::Unk_165e060 result =
        player.field_0.vf2(&static_cast<const Unk_23a2c98&>(Unk_2457030(text)));
    {
        const u16 group = self->field_21a;
        const u64 a = id.field_0, b = id.field_8;
        self->field_1c8.field_0 = a;
        self->field_1c8.field_8 = b;
        self->field_1c8.field_10 = group;
    }
    switch (Unk_6a0d40()) {
        case 0: {
            auto settings = Unk_23a2c48_Make<Unk_23a2c48_LocalSettings<1>>(self->field_50);
            settings->field_94 = key;
            settings->field_10[0].Unk_Set(player);
            settings->field_90 = false;
            settings->field_0 = 10000;
            settings->field_4 = 1000;
            settings->field_8 = &self->field_1c8;
            self->field_1f8 = std::move(settings);
            break;
        }
        case 2: {
            auto settings = Unk_23a2c48_Make<Unk_23a2c48_OnlineSettings>(self->field_50);
            settings->field_18[0].Unk_Set(player);
            settings->field_260 = true;
            settings->field_270 = false;
            settings->field_4 = 1000;
            settings->field_0 = 10000;
            settings->field_8 = &self->field_1c8;
            self->field_1f8 = std::move(settings);
            break;
        }
        case 3: {
            auto settings = Unk_23a2c48_Make<Unk_23a2c48_LocalSettings<4>>(self->field_50);
            settings->field_94 = key;
            settings->field_10[0].Unk_Set(player);
            settings->field_4 = 1000;
            settings->field_0 = 10000;
            settings->field_8 = &self->field_1c8;
            self->field_1f8 = std::move(settings);
            break;
        }
        default:
            self->field_1f8 = nullptr;
            break;
    }
}
