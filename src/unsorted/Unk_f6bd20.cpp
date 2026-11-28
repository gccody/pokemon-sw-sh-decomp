// Scope: common
// Slot 15 of the mystery gift app's view class between Unk_27e15e0 and
// Unk_23ff740/Unk_23ffe00 (src/unsorted/Unk_f6b590.h): its layout files.
#include "unsorted/Unk_f67230.h"

// 0x7100f6bd20
void Unk_f6bd20(Unk_27e15e0*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/mystery/bin/mystery_top_00_lyt.bin"));
    // A second name after the first.
    Unk_27e15e0_MoveName(reinterpret_cast<Unk_23f4660_Name&>(layout->_30),
                         Unk_c46830("bin/appli/mystery/bin/uikit_mystery_top_00.bin"));
    layout->field_60 = false;
}
