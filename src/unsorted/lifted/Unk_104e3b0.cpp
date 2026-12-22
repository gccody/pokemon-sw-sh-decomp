// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflib3/Unk_5ca410.h"

struct Unk_104e3b0_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8;
};

// 0x710104e3b0
void Unk_104e3b0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_104e3b0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_104e3b0_Element*>(a1), a2, static_cast<Unk_104e3b0_Element*>(a3), a4,
        Unk_5ca410_Range<Unk_104e3b0_Element>{static_cast<Unk_104e3b0_Element*>(a5)});
}
