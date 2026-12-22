// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include "gflib3/Unk_5ca410.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_b7c890_Element {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
struct Unk_b7d540_Object {
    virtual ~Unk_b7d540_Object();
};
struct Unk_b7d540_Element {
    std::unique_ptr<Unk_b7d540_Object, Unk_23f4660_Deleter> field_0;
};
void Unk_b6c990(void*);
struct Unk_b7e4b0_Object {
    ~Unk_b7e4b0_Object() { Unk_b6c990(this); }
};
struct Unk_b7e4b0_Element {
    std::unique_ptr<Unk_b7e4b0_Object, Unk_23f4660_Deleter> field_0;
};

// 0x7100b7c890
void Unk_b7c890(void* a0, void* a1, u64 a2, Unk_b7c890_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_b7c890_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_b7c890_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_b7c890_Element>{static_cast<Unk_b7c890_Element*>(a5)});
}

// 0x7100b7d540
void Unk_b7d540(void* a0, void* a1, u64 a2, Unk_b7d540_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_b7d540_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_b7d540_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_b7d540_Element>{static_cast<Unk_b7d540_Element*>(a5)});
}

// 0x7100b7e4b0
void Unk_b7e4b0(void* a0, void* a1, u64 a2, Unk_b7e4b0_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_b7e4b0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_b7e4b0_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Range<Unk_b7e4b0_Element>{static_cast<Unk_b7e4b0_Element*>(a5)});
}
