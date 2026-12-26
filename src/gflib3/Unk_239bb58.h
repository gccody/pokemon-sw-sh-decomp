#pragma once
// A class on gflib3's reference-counted object (vtable 0x710239bb58): what
// records its commands, two references, a u32 that vf11 tests and a name. Two classes derive from
// it with destructors of their own (vtables 0x710239bd80 and 0x710239b8d8, whose D2s tail-call this
// one), and more from those. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239b070.h"
#include "unsorted/Unk_d0c0.h"

class Unk_239bb58 : public Unk_239a418 {
public:
    // Its type, whose parent is the object's. A derived class's getter has it
    // as its parent; the copy other TUs call is 0x7100603900, and its own TU
    // gets it from Unk_601520.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_239bb58();
    // 0x7100600a30
    Unk_239bb58(u32 a1, bool a2);
    ~Unk_239bb58() override;
    // Overrides the interfaces' type getter, so it also gets slot 6 of the
    // primary vtable.
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();

    // What its commands are recorded in.
    Unk_239a4c0_Ref<Unk_239b070> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u32 field_78 = 0xffffffff;
    u32 field_7c = 0;
    Unk_5cfaf0_Name field_80{"DefaultPath"};
    u64 field_a0 = 0;
    u32 field_a8 = 0;
    s32 field_ac = -1;  // the step it's run at
};
static_assert(sizeof(Unk_239bb58) == 0xb0, "Unk_239bb58");
static_assert(__builtin_offsetof(Unk_239bb58, field_60) == 0x60, "Unk_239bb58::field_60");
static_assert(__builtin_offsetof(Unk_239bb58, field_78) == 0x78, "Unk_239bb58::field_78");
static_assert(__builtin_offsetof(Unk_239bb58, field_80) == 0x80, "Unk_239bb58::field_80");

// The functions of Unk_239bb58's TU get its type from this one
// (0x7100601520): its getter inlined, nothing else.
const Unk_239a418_Type* Unk_601520();
