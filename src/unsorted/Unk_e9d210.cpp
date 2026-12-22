// Scope: common
//
// The destructor of Unk_23f4e40 (src/unsorted/Unk_23f4e40.h), its key
// function: its vtable, its inline vf_type and their thunks are emitted here.
#include "unsorted/Unk_23f4e40.h"

// 0x7100e9d210, 0x7100e9d480 (D0: a trap, the class is abstract), thunks
// 0x7100e9d2e0/0x7100e9d490 (+0x48) and 0x7100e9d3b0/0x7100e9d4a0 (+0x50).
// vf_type is 0x7100e9d580, its thunks 0x7100e9d670 (+0x48) and 0x7100e9d680
// (+0x50).
Unk_23f4e40::~Unk_23f4e40() {}

// The class's slot 7 as it's called here: its answer is a bool (the derived
// classes' placeholders declare it as a u32).
class Unk_23f4e40_Slot7 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(Unk_23f4e40_Context* context);
};

// 0x7100e9d4b0
u32 Unk_23f4e40::Unk_e9d4b0(Unk_23f4e40_Context* context) {
    if (field_6c == 2)
        return 1;
    if (field_6c == 0) {
        if (reinterpret_cast<Unk_23f4e40_Slot7*>(this)->vf7(context)) {
            vf8(context);
            field_6c = 1;
            u32 result = vf9(context);
            if (result != 1)
                return result;
            vf10(context);
            field_6c = 2;
            return 1;
        }
    } else if (field_6c == 1) {
        u32 result = vf9(context);
        if (result != 1)
            return result;
        vf10(context);
        field_6c = 2;
        return 1;
    }
    return 0;
}
