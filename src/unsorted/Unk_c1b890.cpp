// Scope: common
// A demo's parameters, found by its name in the list of all demos. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

bool Unk_1106220(void* node);

namespace {

struct Unk_c1b890_File {
    unsigned char pad_0[0x180];
    size_t field_180;
    unsigned char pad_188[8];
    const void* field_190;
};

struct Unk_c1b890_Holder {
    unsigned char pad_0[8];
    Unk_c1b890_File* field_8;
};

struct Unk_c1b890_Self {
    unsigned char pad_0[0x490];
    Unk_11069b0_String field_490;
    Unk_11069b0_String field_4b0;
    s64 field_4d0;
    bool field_4d8;
    Unk_11069b0_String field_4e0;
    unsigned char pad_500[0x50];
    Unk_c1b890_Holder* field_550;
};

inline bool Same(const Unk_112dd40& a, const Unk_112dd40& b) {
    return a.hash == b.hash;
}
}  // namespace

// 0x7100c1b890
void Unk_c1b890(void* a0, void* a1) {
    Unk_c1b890_Self* self = static_cast<Unk_c1b890_Self*>(a0);
    const Unk_112dd40& name = *static_cast<const Unk_112dd40*>(a1);
    Unk_1106320_Node root =
        Unk_1106f30(self->field_550->field_8->field_190, self->field_550->field_8->field_180);
    if (!Unk_1106220(&root))
        return;
    const Unk_1106320_Node demos = root.Unk_11063e0("demoParamList");
    u32 i = 0;
    while (i < Unk_1106280(demos)) {
        const Unk_1106320_Node demo = demos.Unk_1106320(static_cast<s32>(i++));
        if (Same(name, demo.Unk_11063e0("name").Unk_11069b0(""))) {
            self->field_490 = demo.Unk_11063e0("name").Unk_11069b0("");
            self->field_4b0 = demo.Unk_11063e0("path").Unk_11069b0("");
            self->field_4d0 = demo.Unk_11063e0("memSize").Unk_11065b0(0);
            self->field_4d8 = demo.Unk_11063e0("isDemoSkipEnable").Unk_11065b0(0) != 0;
            self->field_4e0 = demo.Unk_11063e0("arcFile").Unk_11069b0("");
            break;
        }
    }
}
