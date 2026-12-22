// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include "gflib3/Unk_5ca410.h"
#include <types.h>

struct Unk_5ca410_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_5ca610_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_5ca810_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_5caa10_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};

// 0x71005ca410
void Unk_5ca410(void* a0, void* a1, u64 a2, Unk_5ca410_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_5ca410_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_5ca410_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_5ca410_Element>{static_cast<Unk_5ca410_Element*>(a5)});
}

// 0x71005ca610
void Unk_5ca610(void* a0, void* a1, u64 a2, Unk_5ca610_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_5ca610_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_5ca610_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_5ca610_Element>{static_cast<Unk_5ca610_Element*>(a5)});
}

// 0x71005ca810
void Unk_5ca810(void* a0, void* a1, u64 a2, Unk_5ca810_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_5ca810_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_5ca810_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_5ca810_Element>{static_cast<Unk_5ca810_Element*>(a5)});
}

// 0x71005caa10
void Unk_5caa10(void* a0, void* a1, u64 a2, Unk_5caa10_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_5caa10_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_5caa10_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_5caa10_Element>{static_cast<Unk_5caa10_Element*>(a5)});
}
