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

// 0x7100e9d4b0
// NON_MATCHING: the order of the state's compares (the original tests 2, then
// 1, then nonzero, before it keeps the arguments; clang tests 0 first).
u32 Unk_23f4e40::Unk_e9d4b0(Unk_23f4e40_Context* context) {
    switch (field_6c) {
        case 0:
            if (!(vf7(context) & 1))
                break;
            vf8(context);
            field_6c = 1;
            [[fallthrough]];
        case 1: {
            u32 result = vf9(context);
            if (result != 1)
                return result;
            vf10(context);
            field_6c = 2;
            return 1;
        }
        case 2:
            return 1;
    }
    return 0;
}
