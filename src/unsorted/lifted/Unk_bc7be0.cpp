// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include "gflib3/Unk_5ca410.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_bc7be0_Element {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
void Unk_c1f910(void*);
struct Unk_c1ff70_Object {
    ~Unk_c1ff70_Object() { Unk_c1f910(this); }
};
struct Unk_c1ff70_Element {
    std::unique_ptr<Unk_c1ff70_Object, Unk_23f4660_Deleter> field_0;
};

// 0x7100bc7be0
void Unk_bc7be0(void* a0, void* a1, u64 a2, Unk_bc7be0_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_bc7be0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_bc7be0_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_bc7be0_Element>{static_cast<Unk_bc7be0_Element*>(a5)});
}

// 0x7100c1ff70
void Unk_c1ff70(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_c1ff70_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_c1ff70_Element*>(a1), a2, static_cast<Unk_c1ff70_Element*>(a3), a4,
        Unk_5ca410_Range<Unk_c1ff70_Element>{static_cast<Unk_c1ff70_Element*>(a5)});
}
