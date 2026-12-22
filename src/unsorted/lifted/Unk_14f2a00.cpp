// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflib3/Unk_5ca410.h"

struct Unk_14f2a00_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};

// 0x71014f2a00
void Unk_14f2a00(void* a0, void* a1, u64 a2, Unk_14f2a00_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_14f2a00_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_14f2a00_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_14f2a00_Element>{static_cast<Unk_14f2a00_Element*>(a5)});
}
