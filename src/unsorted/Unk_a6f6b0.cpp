// Scope: common
//
// Makes the text of a system message of the boxes' states (src/unsorted/Unk_a71420.cpp shows it).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

struct Unk_1311c60;
void Unk_67d450(Unk_239a418* messages, u64* label, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& buffer);

struct Unk_a6f6b0_Data {
    u8 _0[0x60];
    Unk_239a418* field_60;  // the message's text
    u8 _68[0x10];
    Unk_239a418* field_78;  // the text before its words are filled in
    u8 _80[0x8];
    Unk_1311c60* field_88;
};
PKMN_OFFSET_ASSERT(Unk_a6f6b0_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a6f6b0_Data, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a6f6b0_Data, field_88, 0x88);

inline void Unk_SetText(Unk_a6f6b0_Data* data,
                        void* out,
                        const Unk_239a418_Ref2<Unk_239a418>& messages,
                        u64* label) {
    Unk_67d450(messages.m_ptr, label, data->field_78);
    Unk_1311c60_call(data->field_88, out, *data->field_78);
}

// 0x7100a6f6b0
void Unk_a6f6b0(void* a0, void* a1, void* a2, void* a3) {
    Unk_a6f6b0_Data* data = static_cast<Unk_a6f6b0_Data*>(a0);
    Unk_eb8930_Params* params = static_cast<Unk_eb8930_Params*>(a1);
    Unk_239a418* out = data->field_60;
    Unk_SetText(data, out, Unk_239a418_Ref2<Unk_239a418>(*static_cast<Unk_239a418**>(a2)),
                static_cast<u64*>(a3));
    *params = Unk_eb8930_Params();
    params->field_10 = true;
    params->field_11 = true;
    params->field_8 = 0;
    params->field_0 = data->field_60;
}
