#pragma once
// What holds a motion file (vtable 0x71023c1f90): a reference to it, which the destructor (not
// virtual) hands to Unk_5e2bc0 and drops, and two callables. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_23d4470.h"

class Unk_23c1f90 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1f90() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
