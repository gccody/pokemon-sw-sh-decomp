#pragma once
// Unk_23ff740, one of the mystery gift app's views (vtable 0x71023ff750,
// constructed by 0x7100f60df0), 0x690 bytes, on Unk_27e15d0
// (src/unsorted/Unk_f6bf00.h), the class it shares with Unk_23ffe00 (vtable
// 0x71023ffe10) on the views' common base Unk_27e15e0. The destructor isn't
// shared: each class's stores its own vtables and releases the references at
// +0x678 and +0x680, so they're declared here. Placeholder names: rename once
// the classes are known.
//
// Its slots 11 and 12 take arguments where Unk_23f4660's header declares
// none, so they're written as free functions over the object.
#include <types.h>

#include "unsorted/Unk_f6bf00.h"

// claims Unk_23ff740
class Unk_23ff740 : public Unk_27e15d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e15d0::Unk_GetType());
        return &type;
    }

    ~Unk_23ff740() override;
    const Unk_239a418_Type* vf_type() override;
    void vf21() override;
    void vf22() override;

    Unk_239a418_Ref<Unk_239a418> field_678;
    Unk_239a418_Ref<Unk_239a418> field_680;
    u8 _688[8];
};
static_assert(sizeof(Unk_23ff740) == 0x690, "Unk_23ff740");
static_assert(__builtin_offsetof(Unk_23ff740, field_678) == 0x678, "Unk_23ff740::field_678");
static_assert(__builtin_offsetof(Unk_23ff740, field_680) == 0x680, "Unk_23ff740::field_680");
