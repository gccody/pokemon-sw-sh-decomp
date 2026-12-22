// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include "gflib3/Unk_5ca410.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_6a2180_Object {
    virtual ~Unk_6a2180_Object();
};
struct Unk_6a2180_Element {
    std::unique_ptr<Unk_6a2180_Object, Unk_23f4660_Deleter> field_0;
};

// 0x71006a2180
void Unk_6a2180(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_6a2180_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_6a2180_Element*>(a1), a2, static_cast<Unk_6a2180_Element*>(a3), a4,
        Unk_5ca410_Range<Unk_6a2180_Element>{static_cast<Unk_6a2180_Element*>(a5)});
}
