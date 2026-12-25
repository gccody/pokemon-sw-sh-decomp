#pragma once
// What the views of live communication share (src/unsorted/live_comm): the message file their
// scene names, and the parts whose texts they set. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_e83e60.h"

struct Unk_14abe00_Parts;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// The messages of a scene.
inline Unk_239a418_Ref<Unk_239a418> Unk_f38cc0_GetMessage(const Unk_e83e60_Scene* scene) {
    return reinterpret_cast<const Unk_e83e60_Owner*>(Unk_e7eb10(scene->field_b0, 0).m_ptr)
        ->field_60;
}

// A view's parts, and the texts they show.
class Unk_f38cc0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f38cc0_Parts, field_2e8, 0x2e8);

void Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* texts);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32);

// Sets a message's text and lays its pane out again. The last parameter is unused.
inline void Unk_f38cc0_SetText(const Unk_239a418_Ref<Unk_f38cc0_Parts>& parts,
                               u64* label,
                               u64* pane,
                               Unk_239a418* message,
                               u32) {
    Unk_67d450(
        message, label,
        Unk_239a418_Ref<Unk_239a418>(Unk_239a418_Ref<Unk_f38cc0_Parts>(parts).m_ptr->field_2e8)
            .Get());
    Unk_14ac370(
        reinterpret_cast<Unk_14abe00_Parts*>(Unk_239a418_Ref2<Unk_f38cc0_Parts>(parts).Get()),
        reinterpret_cast<u64>(pane), 10);
}
