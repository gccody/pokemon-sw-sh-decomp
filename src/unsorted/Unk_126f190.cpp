// Scope: common
//
// The camp's menu: its three pictures set, the third by whether it's allowed (0x710126f190).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f498d0.h"

// Hands `first` to a picture and `second` to the parts, as Unk_f498d0 (0x7100f498d0) does.
inline void Unk_126f400_Hand(Unk_f498d0_Self* view,
                             Unk_239a418* picture,
                             u64& first,
                             u64& second,
                             u32) {
    {
        Unk_239a418_Ref2<Unk_f498d0_Parts> parts(view->field_100.field_1b0);
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(picture, &first, object.m_ptr);
    }
    Unk_239a418_Ref2<Unk_f498d0_Parts> parts(view->field_100.field_1b0);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&second),
                10);
}

// 0x710126f400
void Unk_126f400(void* self, u64 first, u64 second, Unk_239a418_Ref2<Unk_239a418> target, u32 arg) {
    Unk_126f400_Hand(static_cast<Unk_f498d0_Self*>(self), target.m_ptr, first, second, arg);
}

// The scene of the menu's messages.
static inline Unk_239a418_Ref<Unk_239a418> Unk_126f190_Scene(Unk_f498d0_Self* view) {
    return Unk_e7eb10(view->field_60->field_b0, 0).m_ptr->field_60;
}

// 0x710126f190
void Unk_126f190(Unk_f498d0_Self* view, bool allowed) {
    Unk_239a418_Ref<Unk_239a418> target = Unk_126f190_Scene(view);
    Unk_126f400(view, 0xc8580fce2a808bd3, 0xa8aa932117c691e2, target, 0);
    Unk_126f400(view, 0xc85810ce2a808d86, 0xde7e0b99f1f72e5b, target, 0);
    if (allowed)
        Unk_126f400(view, 0xc85811ce2a808f39, 0xbf1d9e0744fe1aa8, target, 0);
    else
        Unk_126f400(view, 0xc85812ce2a8090ec, 0xbf1d9e0744fe1aa8, target, 0);
}
