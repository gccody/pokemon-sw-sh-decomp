// Scope: common
//
// One of Unk_242be70's derived classes (Unk_12adc20.h): a counter up to six,
// its text and its two buttons. Placeholder names: rename once the class is
// known.
#include <algorithm>

#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_23d3240_Parts.h"

// Placeholders: the signatures are what the calls pass.
void Unk_14e1a00(void* pane, bool visible);
void Unk_14ab040(u64 self, const u64& pane, bool visible);

namespace {

// The derived class that counts up to six (the buttons at +0x770 and +0x778
// are for more and for less).
struct Unk_CountView {
    u8 _0[0x6e0];
    s32 field_6e0;
    u8 _6e4[0x8c];
    void* field_770;
    void* field_778;
};
PKMN_OFFSET_ASSERT(Unk_CountView, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_CountView, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_CountView, field_778, 0x778);

// What the function calls of the base class.
struct Unk_View : public Unk_242be70 {
    // Shows a text (the names' strings aren't in the executable) on a pane.
    void Unk_SetText(const u64& pane, const u64& text, u32 id) {
        Unk_12adfd0(reinterpret_cast<u64>(&pane), const_cast<u64*>(&text), id);
    }

    // The parts of the layout.
    Unk_239a418_Ref2<Unk_242be70_Parts> Unk_Parts() { return Body()->field_1b0; }
};

inline void Unk_SetVisible(Unk_View* self, u64 pane, bool visible) {
    Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), u64(pane), visible);
}

}  // namespace

// 0x71012b32d0
void Unk_12b32d0(void* a0, u32 a1) {
    static constexpr u64 texts[] = {
        0x2892ef26a55fae5, 0x2892df26a55f932, 0x2892ff26a55fc98, 0x28930f26a55fe4b,
        0x28931f26a55fffe, 0x28932f26a5601b1, 0x28933f26a560364,
    };
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_CountView* view = static_cast<Unk_CountView*>(a0);
    s32 count = a1;
    view->field_6e0 = std::min(std::max(count, 0), 6);
    if (view->field_6e0 == 0) {
        Unk_14e1a00(view->field_778, false);
        Unk_14e1a00(view->field_770, true);
    } else if (view->field_6e0 == 6) {
        Unk_14e1a00(view->field_778, true);
        Unk_14e1a00(view->field_770, false);
    } else {
        Unk_14e1a00(view->field_778, true);
        Unk_14e1a00(view->field_770, true);
    }
    Unk_SetVisible(self, 0xc0b802cc3afa6c58, std::max(count, 0) < 6);
    Unk_SetVisible(self, 0xc0b803cc3afa6e0b, count > 0);
    u64 text = 0;
    if (view->field_6e0 >= 0 && view->field_6e0 < 7)
        text = texts[view->field_6e0];
    self->Unk_SetText(Unk_23d3240_Parts{}.Pane("T_pw_counter_00"), text, 0);
}
