// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflib3/Unk_5ca410.h"

struct Unk_b6d480_Element {
    struct A {
        u64 a, b;
    } field_0;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    struct B {
        u32 a[3];
    } field_18;
};
struct Unk_b6ded0_Element {
    struct A {
        u64 a, b;
    } field_0;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    struct B {
        u32 a[3];
    } field_18;
};

// 0x7100b6d480
void Unk_b6d480(void* a0, void* a1, u64 a2, Unk_b6d480_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_b6d480_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_b6d480_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Value<Unk_b6d480_Element, const Unk_b6d480_Element&>{
            *static_cast<const Unk_b6d480_Element*>(a5)});
}

// 0x7100b6ded0
void Unk_b6ded0(void* a0, void* a1, u64 a2, Unk_b6ded0_Element* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_b6ded0_Element>*>(a0)->Unk_Insert(
        static_cast<Unk_b6ded0_Element*>(a1), a2, a3, a4,
        Unk_5ca410_Value<Unk_b6ded0_Element, const Unk_b6ded0_Element&>{
            *static_cast<const Unk_b6ded0_Element*>(a5)});
}
