// Scope: common
//
// The view of a battle over the network that shows its messages: what it keeps is made, a message
// shown, and which message it is for what it was asked.
#include "unsorted/net_btl/Unk_2403e60.h"

#include "gflib3/Unk_New.h"

class Unk_23f6218;
struct Unk_23a0e68;
struct Unk_1311c60;
struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32) noexcept;
}
}  // namespace diag
}  // namespace nn

void Unk_eb7e10(Unk_23f6218* view);
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* query, bool);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* text);
void Unk_67be60_call(Unk_23a0e68* text, const u16* characters);
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);
void Unk_13133a0(void* self, u32 index, Unk_23a0e68& object, u32 a3, u32 a4);
void Unk_1314a80(void* self, u32 index, Unk_239a418& words, u8 arg3, u8 arg4);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
void Unk_fc90a0(void* message);
void Unk_fd3e30(Unk_2403e60* self);
void Unk_fd4c90(void* view);
void Unk_fd4db0(void* view);
void Unk_fd4f90(void* view);
void Unk_fd50b0(void* view);
void Unk_fd51d0(Unk_2403e60* self);
void Unk_fd5710(void* view);
void Unk_fd58b0(void* view);

// The parts of the view's screen, and its panes.
class Unk_fd3a20_Parts : public Unk_239a418 {
public:
    u8 _60[0x288];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fd3a20_Parts, field_2e8, 0x2e8);
struct Unk_fd3a20_Panes {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
struct Unk_fd3a20_Screen {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_fd3a20_Parts> field_2b0;
    u8 _2b8[0x208];
    Unk_fd3a20_Panes* field_4c0;

    Unk_239a418_Ref<Unk_fd3a20_Parts> Unk_Parts() const {
        if (field_2b0.m_ptr == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        return field_2b0;
    }
    Unk_239a418* Unk_Find(u64 key) {
        if (field_4c0 == nullptr ||
            Unk_239a418_Ref<Unk_239a418>(field_4c0->field_58).m_ptr == nullptr)
            return nullptr;
        Unk_239a418_Ref<Unk_239a418> root(field_4c0->field_58);
        Unk_239a418* found = nullptr;
        Unk_93c570_Find query = {&found, key};
        Unk_93c570(root.m_ptr, &query, false);
        return found;
    }
};
PKMN_OFFSET_ASSERT(Unk_fd3a20_Screen, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fd3a20_Screen, field_4c0, 0x4c0);

// Sets target's pane of that (hashed) name to the object's text.
inline void Unk_fd3e30_SetPane(Unk_239a418* target,
                               u64 hash,
                               const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_67d450(target, &hash, object.m_ptr);
}
inline void Unk_fd3e30_SetPane(Unk_239a418* target,
                               u64 hash,
                               const Unk_239a418_Ref<Unk_23a0e68>& object) {
    Unk_67d450(target, &hash, reinterpret_cast<Unk_239a418*>(object.m_ptr));
}

// 0x7100fd3a20
void Unk_fd3a20(Unk_2403e60* self) {
    Unk_fd3a20_Screen* screen = reinterpret_cast<Unk_fd3a20_Screen*>(self);
    Unk_eb7e10(reinterpret_cast<Unk_23f6218*>(self));
    Unk_239a418_Allocator* allocator = reinterpret_cast<Unk_239a418_Allocator*>(self->field_8);
    self->field_8f0 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x100));
    self->field_950.field_0 = {};
    self->field_950.field_38 = true;
    Unk_239a418_Ref<Unk_fd3a20_Parts> parts = screen->Unk_Parts();
    self->field_b20 = Unk_239a418_Ref<Unk_239a418>(parts.m_ptr->field_2e8);
    if (self->field_b20.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_b28 = self->field_5d8;
    if (self->field_b28.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (u32 i = 0; i < 6; ++i) {
        self->field_8f8[i] =
            Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x100));
        self->field_700.field_98[i] = Unk_239a418_Ref<Unk_239a418>(
            reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x100)));
    }
    self->field_b30 = 999;
    self->field_b34 = false;
    self->field_b98 = screen->Unk_Find(0x18cd1891cbc1757a);
}

// Shows what field_700 holds.
// 0x7100fd3e30
void Unk_fd3e30(Unk_2403e60* self) {
    switch (self->field_700.field_0) {
        case 0:
            if (self->field_700.field_8 != nullptr)
                Unk_fd3e30_SetPane(self->field_b18.m_ptr,
                                   Unk_5cfaf0_Name::Hash(self->field_700.field_8), self->field_8f0);
            break;
        case 1:
            if (self->field_700.field_28 != nullptr && self->field_700.field_30 != -1 &&
                self->field_700.field_32 != -1) {
                Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(self->field_b20.m_ptr),
                                self->field_700.field_28);
                Unk_1314a80(self->field_b28.m_ptr, 0, *self->field_b20.m_ptr,
                            self->field_700.field_30, self->field_700.field_32);
                Unk_fd3e30_SetPane(self->field_b18.m_ptr,
                                   Unk_5cfaf0_Name::Hash(self->field_700.field_8), self->field_b20);
                Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_b28.m_ptr),
                                 self->field_8f0.m_ptr,
                                 *reinterpret_cast<Unk_239a418*>(self->field_b20.m_ptr));
            }
            break;
        case 2:
            if (self->field_700.field_10 != nullptr) {
                Unk_239a418_Ref<Unk_23a0e68> words(
                    Unk_New().Create<Unk_23a0e68>(self->field_8, 0x100));
                Unk_67be60_call(words.m_ptr, self->field_700.field_10);
                Unk_fd3e30_SetPane(self->field_b18.m_ptr,
                                   Unk_5cfaf0_Name::Hash(self->field_700.field_8), self->field_b20);
                Unk_13133a0(self->field_b28.m_ptr, 0, *reinterpret_cast<Unk_23a0e68*>(words.m_ptr),
                            0, 0);
                Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_b28.m_ptr),
                                 self->field_8f0.m_ptr,
                                 *reinterpret_cast<Unk_239a418*>(self->field_b20.m_ptr));
                static_cast<Unk_239a458&>(*words.Release()).vf5();
            }
            break;
        case 3:
            Unk_1315b90(self->field_b28.m_ptr, 0, self->field_700.field_18,
                        self->field_700.field_1c, self->field_700.field_20,
                        self->field_700.field_24);
            Unk_fd3e30_SetPane(self->field_b18.m_ptr,
                               Unk_5cfaf0_Name::Hash(self->field_700.field_8), self->field_b20);
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_b28.m_ptr),
                             self->field_8f0.m_ptr,
                             *reinterpret_cast<Unk_239a418*>(self->field_b20.m_ptr));
            self->field_700.field_48.field_0 = true;
            self->field_700.field_50 = nullptr;
            break;
    }
    self->field_990 = self->field_700.field_50;
    self->field_6f8 = 1;
    self->field_948 = self->field_700.field_48;
    self->field_940 = self->field_700.field_40;
    self->field_938 = self->field_700.field_38;
    self->field_930 = true;
    self->field_b89 = true;
    bool any = false;
    for (u32 i = 0; i < 6; ++i) {
        if (self->field_700.field_80[i] != 999) {
            u8 option = self->field_700.field_80[i];
            Unk_67be60_call(
                self->field_8f8[option].m_ptr,
                reinterpret_cast<const u16*>(Unk_67bdb0_getField58(
                    reinterpret_cast<const Unk_23a0e68*>(self->field_700.field_98[option].m_ptr))));
            self->field_950.field_0.field_0[option] =
                reinterpret_cast<Unk_239a418*>(self->field_8f8[option].m_ptr);
            self->field_9c0[option] = self->field_700.field_d0[option];
            any = true;
        }
    }
    if (any)
        self->field_990 = [self](Unk_2403e60_Answer answer) {
            if (answer <= 5)
                self->field_9c0[static_cast<u8>(answer)]();
        };
}

// Shows the message that's asked for.
// 0x7100fd4780
void Unk_fd4780(Unk_2403e60* self, const Unk_2403e60_Request& request) {
    self->field_b68.Unk_Stop();
    self->field_b38 = request;
    Unk_2403e60_Message& message = self->field_700;
    Unk_fc90a0(&message);
    switch (self->field_b38.field_0) {
        case 0:
        case 28:
        case 34:
            message.field_8 = "msg_ui_netbtl_message_00";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 1:
            Unk_fd4c90(self);
            break;
        case 2:
            message.field_8 = "msg_ui_netbtl_message_02";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 3:
            message.field_8 = "msg_ui_netbtl_message_03";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 5:
            message.field_8 = "msg_ui_netbtl_message_04";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 6:
            message.field_8 = "msg_ui_netbtl_message_05";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 7:
            Unk_fd4db0(self);
            break;
        case 8:
            message.field_8 = "msg_ui_netbtl_message_07";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 9:
            message.field_0 = 1;
            message.field_8 = "msg_ui_netbtl_message_08";
            message.field_28 = self->field_b90.m_ptr->Unk_Current().field_0;
            message.field_30 = self->field_b90.m_ptr->Unk_Current().field_1a;
            message.field_32 = self->field_b90.m_ptr->Unk_Current().field_1b;
            message.field_48.field_0 = false;
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            self->field_b68.Unk_Start(2.5);
            break;
        case 10:
            message.field_0 = 1;
            message.field_8 = "msg_ui_netbtl_message_09";
            message.field_28 = self->field_b90.m_ptr->Unk_Current().field_0;
            message.field_30 = self->field_b90.m_ptr->Unk_Current().field_1a;
            message.field_32 = self->field_b90.m_ptr->Unk_Current().field_1b;
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 11:
            message.field_8 = "msg_ui_netbtl_message_28";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 12:
            message.field_8 = "msg_ui_netbtl_message_29";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 13:
            message.field_8 = "msg_ui_netbtl_message_10";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 15:
            Unk_fd4f90(self);
            break;
        case 16:
            message.field_8 = "msg_ui_netbtl_message_31";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 17:
            message.field_8 = "msg_ui_netbtl_message_32";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 18:
            message.field_8 = "msg_ui_netbtl_message_33";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 20:
            Unk_fd50b0(self);
            break;
        case 21:
            message.field_8 = "msg_ui_netbtl_message_16";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 22:
            message.field_8 = "msg_ui_netbtl_message_17";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 23:
            Unk_67be60_call(self->field_8f0.m_ptr,
                            reinterpret_cast<const u16*>(u"バトルチームを　えらんで　ください"));
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 24:
            message.field_8 = "msg_ui_netbtl_message_18";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 25:
            message.field_8 = "msg_ui_netbtl_message_34";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 26:
            message.field_8 = "msg_ui_netbtl_nickname_00";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 27:
            message.field_8 = "msg_ui_netbtl_message_19";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 29:
            message.field_8 = "msg_ui_netbtl_message_35";
            message.field_48.field_0 = false;
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            self->field_b68.Unk_Start(2.5);
            break;
        case 30:
            message.field_8 = "msg_ui_netbtl_message_36";
            message.field_48.field_0 = false;
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            self->field_b68.Unk_Start(2.5);
            break;
        case 31:
            message.field_8 = "msg_ui_netbtl_message_20";
            message.field_48.field_0 = false;
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            self->field_b68.Unk_Start(2.5);
            break;
        case 33:
            Unk_fd51d0(self);
            break;
        case 35:
            message.field_8 = "msg_ui_netbtl_message_22";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 36:
            message.field_8 = "msg_ui_netbtl_message_20";
            message.field_48.field_0 = false;
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            self->field_b68.Unk_Start(2.5);
            break;
        case 39:
            Unk_fd5710(self);
            break;
        case 40:
            message.field_8 = "msg_ui_netbtl_message_24";
            message.field_48.field_0 = false;
            Unk_fd3e30(self);
            break;
        case 41:
            message.field_8 = "msg_ui_netbtl_message_25";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 42:
            message.field_8 = "msg_ui_netbtl_message_26";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
        case 43:
            Unk_fd58b0(self);
            break;
        case 44:
            message.field_8 = "msg_ui_netbtl_message_40";
            message.field_50 = [self](Unk_2403e60_Answer) { self->field_b34 = true; };
            Unk_fd3e30(self);
            break;
    }
}

// Puts a player's name in an option's text.
inline void Unk_fd51d0_SetName(Unk_2403e60* self,
                               Unk_239a418_Ref<Unk_239a418> text,
                               const Unk_2403e60_Player& player) {
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(self->field_b20.m_ptr), player.field_0);
    Unk_1314a80(self->field_b28.m_ptr, 0, *self->field_b20.m_ptr, player.field_1a, player.field_1b);
    Unk_fd3e30_SetPane(self->field_b18.m_ptr, 0x91c16c8394b718a9, self->field_b20);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_b28.m_ptr), text.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(self->field_b20.m_ptr));
}

// Asks for one of four players, or none.
// 0x7100fd51d0
void Unk_fd51d0(Unk_2403e60* self) {
    Unk_2403e60_Message& message = self->field_700;
    Unk_fd3e30_SetPane(self->field_b18.m_ptr, 0x1ff50c581084ed63, self->field_b20);
    Unk_1315b90(self->field_b28.m_ptr, 0, self->field_b38.field_28, 1, 2, 1);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_b28.m_ptr), self->field_8f0.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(self->field_b20.m_ptr));
    message.field_48.field_0 = false;

    message.field_80[0] = 0;
    Unk_fd3e30_SetPane(self->field_b18.m_ptr, 0x91c16b8394b716f6, message.field_98[0]);
    message.field_d0[0] = [self] { self->field_b30 = 0; };

    message.field_80[1] = 1;
    message.field_28 = self->field_b90.m_ptr->field_b8[0].field_0;
    message.field_30 = self->field_b90.m_ptr->field_b8[0].field_1a;
    message.field_32 = self->field_b90.m_ptr->field_b8[0].field_1b;
    Unk_fd51d0_SetName(self, message.field_98[1], self->field_b90.m_ptr->field_b8[0]);
    message.field_d0[1] = [self] { self->field_b30 = 1; };

    message.field_80[2] = 2;
    message.field_28 = self->field_b90.m_ptr->field_b8[1].field_0;
    message.field_30 = self->field_b90.m_ptr->field_b8[1].field_1a;
    message.field_32 = self->field_b90.m_ptr->field_b8[1].field_1b;
    Unk_fd51d0_SetName(self, message.field_98[2], self->field_b90.m_ptr->field_b8[1]);
    message.field_d0[2] = [self] { self->field_b30 = 2; };

    message.field_80[3] = 3;
    message.field_28 = self->field_b90.m_ptr->field_b8[2].field_0;
    message.field_30 = self->field_b90.m_ptr->field_b8[2].field_1a;
    message.field_32 = self->field_b90.m_ptr->field_b8[2].field_1b;
    Unk_fd51d0_SetName(self, message.field_98[3], self->field_b90.m_ptr->field_b8[2]);
    message.field_d0[3] = [self] { self->field_b30 = 3; };

    message.field_80[4] = 4;
    message.field_28 = self->field_b90.m_ptr->field_b8[3].field_0;
    message.field_30 = self->field_b90.m_ptr->field_b8[3].field_1a;
    message.field_32 = self->field_b90.m_ptr->field_b8[3].field_1b;
    Unk_fd51d0_SetName(self, message.field_98[4], self->field_b90.m_ptr->field_b8[3]);
    message.field_d0[4] = [self] { self->field_b30 = 4; };

    message.field_80[5] = 5;
    Unk_fd3e30_SetPane(self->field_b18.m_ptr, 0x91c1698394b71390, message.field_98[5]);
    message.field_d0[5] = [self] { self->field_b30 = 5; };

    Unk_fd3e30(self);
}
