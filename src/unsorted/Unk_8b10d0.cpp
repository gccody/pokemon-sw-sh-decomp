// Scope: common
#include <string.h>
#include <algorithm>
#include <string>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_8b1020_Arg {
    u8 _0[0x14];
    u32 field_14;
    u32 field_18;
    const std::string* field_20;
};
struct Unk_8b1020_Entry {
    u8 field_0;
    u8 _1[7];
    u32 field_8;
    char field_c[0x400];
    u64 field_410;
};
struct Unk_23b9c10_Base {
    virtual void vf_b();
    u8 _8[0x8];
};
struct Unk_23b9c10_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_8b1020_Arg* arg);
};
struct Unk_23b9c10 : Unk_23b9c10_Base, Unk_23b9c10_Interface {
    void vf2(const Unk_8b1020_Arg* arg) override;
    u8 _18[0xc0];
    u64 field_d8;
    u8 _e0[0x270];
    Unk_8b1020_Entry field_350[8];
};

// 0x71008b1020
// 0x71008b10d0
void Unk_23b9c10::vf2(const Unk_8b1020_Arg* arg) {
    if (field_d8 == 0)
        return;
    Unk_8b1020_Entry& entry = field_350[arg->field_18];
    entry.field_8 = arg->field_14;
    entry.field_0 = arg->field_18;
    entry.field_410 = arg->field_20->size();
    memset(entry.field_c, 0, sizeof(entry.field_c));
    memcpy(entry.field_c, arg->field_20->data(), arg->field_20->size());
}
