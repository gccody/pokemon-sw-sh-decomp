// Scope: common
// The cooking view's messages by number: the hash of the message's name goes
// to the text of one of the view's parts. Placeholder names: rename once the
// class is known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"

// The view, as these functions read it.
struct Unk_12670b0_Self {
    u8 _0[0x60];
    Unk_f498d0_Owner* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[8];
};
PKMN_OFFSET_ASSERT(Unk_12670b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12670b0_Self, field_100, 0x100);

void Unk_8f19b0(void* view,
                const u64& part,
                Unk_239a418_Ref<Unk_239a418> messages,
                const u64& message,
                u32 arg4);

// The 64-bit FNV-1a hash of a string.
inline u64 Unk_12670b0_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// 0x71012670b0
void Unk_12670b0(Unk_12670b0_Self* self, s32 index) {
    char names[][0x40] = {
        "msg_ui_pokecamp_cooking_05_17",
        "msg_ui_pokecamp_cooking_05_02",
        "msg_ui_pokecamp_cooking_05_03",
        "msg_ui_pokecamp_cooking_05_04",
    };
    Unk_8f19b0(self->field_100, 0x8fb815a4e5c07f4b,
               Unk_e7eb10(self->field_60->field_b0, 2).m_ptr->field_60,
               Unk_12670b0_Hash(names[index]), 0xa);
}

// 0x71012671e0
void Unk_12671e0(Unk_12670b0_Self* self, s32 index) {
    char names[][0x40] = {
        "msg_ui_pokecamp_cooking_05_08",
        "msg_ui_pokecamp_cooking_05_09",
        "msg_ui_pokecamp_cooking_05_10",
    };
    Unk_8f19b0(self->field_100, 0x8fb814a4e5c07d98,
               Unk_e7eb10(self->field_60->field_b0, 2).m_ptr->field_60,
               Unk_12670b0_Hash(names[index]), 0xa);
}
