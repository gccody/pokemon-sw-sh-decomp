// Scope: common
//
// An object a net_request step makes and waits on: its destructors.
// Written by tools/stepgen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The interface at +0x60 of Unk_2415538 (its slots: only declared).
class Unk_2415538_Interface {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* arg);
    virtual void vf3(const void* arg);
};

// An object (vtable 0x7102415538) on gflib3's, with an interface at +0x60.
class Unk_2415538 : public Unk_239a418, public Unk_2415538_Interface {
public:
    ~Unk_2415538() override;
    // tools/typegen.py's getter (src/unsorted/types): the original's vf_type is inline.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Its slots after vf_type, declared for the vtables' size.
    virtual void vf7();
    virtual void vf8();

    u8 _68[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_2415538, field_70, 0x70);

// 0x71010db4b0 (D2), 0x71010db540 (D0: the object's operator delete is empty),
// 0x71010db6c0, 0x71010db750 (its thunks from +0x48), 0x71010db800, 0x71010db890 (+0x50),
// 0x71010db7e0, 0x71010db7f0 (vf_type's, from +0x48 and +0x50)
Unk_2415538::~Unk_2415538() {}
