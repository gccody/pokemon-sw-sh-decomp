// Scope: common
//
// An object a net_request step makes and waits on: its destructors.
// Written by tools/stepgen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The interface at +0x60 of Unk_2415328 (its slots: only declared).
class Unk_2415328_Interface {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* arg);
    virtual void vf3(const void* arg);
};

// An object (vtable 0x7102415328) on gflib3's, with an interface at +0x60.
class Unk_2415328 : public Unk_239a418, public Unk_2415328_Interface {
public:
    ~Unk_2415328() override;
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
PKMN_OFFSET_ASSERT(Unk_2415328, field_70, 0x70);

// 0x71010da1c0 (D2), 0x71010da250 (D0: the object's operator delete is empty),
// 0x71010da3d0, 0x71010da460 (its thunks from +0x48), 0x71010da510, 0x71010da5a0 (+0x50),
// 0x71010da4f0, 0x71010da500 (vf_type's, from +0x48 and +0x50)
Unk_2415328::~Unk_2415328() {}
