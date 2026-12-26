// Scope: common
// The words of a menu's choice: the line of what's chosen, with its name and number put into it,
// or the one that says there's nothing. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23a0e68;
struct Unk_67bdb0;
struct Unk_1311c60;
void Unk_67d450(Unk_239a418* messages, u64* label, Unk_239a418* text);
void Unk_67be60_call(Unk_23a0e68* text, const u16* string);
void Unk_1313430(Unk_239a418* words, u32 index, u64 text, u32 number, u32, u32);
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& message);
u64 Unk_67bdb0_getField58(const Unk_67bdb0* text);
void Unk_e83ac0(void* panes, const char* pane, void* string, u32);

struct Unk_fd2650_Texts {
    u8 _0[0x2e8];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fd2650_Texts, field_2e8, 0x2e8);
struct Unk_fd2650_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_239a418* field_5d0;
    u8 _5d8[0x8];
    Unk_fd2650_Texts* field_5e0;
    u8 _5e8[0x128];
    Unk_239a418* field_710;
    Unk_239a418* field_718;
    Unk_239a418* field_720;
};
PKMN_OFFSET_ASSERT(Unk_fd2650_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fd2650_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fd2650_Self, field_720, 0x720);

static inline Unk_239a418_Ref2<Unk_239a418> Unk_fd2650_Message(const Unk_fd2650_Self* self) {
    return Unk_239a418_Ref2<Unk_239a418>(self->field_5e0->field_2e8);
}
static inline u64 Unk_fd2650_String(const Unk_239a418* text) {
    return Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(text));
}

// 0x7100fd2650
void Unk_fd2650(void* a0, const void* name, u32 number) {
    Unk_fd2650_Self* self = static_cast<Unk_fd2650_Self*>(a0);
    Unk_239a418* messages = self->field_5d0;
    if (name != nullptr) {
        u64 label = 0xe7a08ff954bae0fa;
        Unk_67d450(messages, &label, Unk_fd2650_Message(self).Get());
        Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(self->field_718),
                        static_cast<const u16*>(name));
        Unk_1313430(self->field_710, 0, reinterpret_cast<u64>(self->field_718), number, 0, 0);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_710), self->field_720,
                         *Unk_fd2650_Message(self).Get());
        Unk_e83ac0(self->field_100, "pane_L_select_detail_00_T_netbtl_b_d_03",
                   reinterpret_cast<void*>(Unk_fd2650_String(self->field_720)), 10);
    } else {
        u64 label = 0xe7a08ef954badf47;
        Unk_67d450(messages, &label, Unk_fd2650_Message(self).Get());
        Unk_e83ac0(self->field_100, "pane_L_select_detail_00_T_netbtl_b_d_03",
                   reinterpret_cast<void*>(Unk_fd2650_String(Unk_fd2650_Message(self).Get())), 10);
    }
}
