// Scope: common
//
// Two siblings of the battle spot state Unk_23c9028 on Unk_23c9470
// (unsorted/Unk_23c9470.h): Unk_23c9150 (vtable 0x71023c9160) and Unk_23c9278
// (vtable 0x71023c9288). Their type's parent is the type 0x71027d7850 (an
// abstract class between Unk_23c9470 and the three: slots 8, 15 and 17 to 19
// are its, the same functions in the three vtables). They have nothing to
// destroy, so their D2 is Unk_23c9470's and their D0s and destructor thunks
// tail-call it (the family's operator delete is empty). Their destructors are
// implicit and vf_type is the key function: their vtables, D0s and
// destructor thunks are this TU's. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Unk_23c9470 as far as this file needs it (as src/unsorted/types/Unk_ac5900.cpp
// declares it): its destructor is out of line (its D2, which the D0s and
// thunks of the classes on it tail-call).
class Unk_23c9470 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    ~Unk_23c9470() override;
    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16();
    virtual void vf17();
    virtual u32 vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
};

// The abstract class of the type 0x71027d7850 (src/unsorted/Unk_adebe0.cpp
// writes its slots as free functions over Unk_23c9028).
class Unk_27d7850 : public Unk_23c9470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }

    void vf8() override;
    void vf15() override;
    void vf17() override;
    u32 vf18() override;
    void vf19() override;
};

// claims Unk_23c9150
class Unk_23c9150 : public Unk_27d7850 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d7850::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// claims Unk_23c9278
class Unk_23c9278 : public Unk_27d7850 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d7850::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// 0x7100ac7fa0, thunks 0x7100ac8070 (+0x48) and 0x7100ac8120 (+0x50); with
// the vtable, the D0 0x7100ac7f90 and the destructor thunks 0x7100ac8050,
// 0x7100ac8060 (+0x48), 0x7100ac81d0 and 0x7100ac81e0 (+0x50).
const Unk_239a418_Type* Unk_23c9150::vf_type() {
    return Unk_GetType();
}

// 0x7100ac8a20, thunks 0x7100ac8af0 (+0x48) and 0x7100ac8ba0 (+0x50); with
// the vtable, the D0 0x7100ac8a10 and the destructor thunks 0x7100ac8ad0,
// 0x7100ac8ae0 (+0x48), 0x7100ac8c50 and 0x7100ac8c60 (+0x50).
const Unk_239a418_Type* Unk_23c9278::vf_type() {
    return Unk_GetType();
}
