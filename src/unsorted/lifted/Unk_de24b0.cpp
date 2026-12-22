// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflib3/Unk_5ca410.h"

struct Unk_de24b0_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_de26b0_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_de28b0_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};

// 0x7100de24b0
void Unk_de24b0(void* a0, void* a1, u64 a2, Unk_de24b0_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_de24b0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_de24b0_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_de24b0_Element>{static_cast<Unk_de24b0_Element*>(a5)});
}

// 0x7100de26b0
void Unk_de26b0(void* a0, void* a1, u64 a2, Unk_de26b0_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_de26b0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_de26b0_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_de26b0_Element>{static_cast<Unk_de26b0_Element*>(a5)});
}

// 0x7100de28b0
void Unk_de28b0(void* a0, void* a1, u64 a2, Unk_de28b0_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_de28b0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_de28b0_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_de28b0_Element>{static_cast<Unk_de28b0_Element*>(a5)});
}
