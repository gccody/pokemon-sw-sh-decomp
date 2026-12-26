// Scope: common
//
// Unk_2399d08 (vtable 0x7102399d18), a class on Unk_2399bf0
// (src/gflib3/Unk_5db1b0.h): its constructor is the TU's only out-of-line
// function, so its vtable and its inline slots come with it, in the order
// the vtable names them (its D0 0x71005db950, vf_type 0x71005db9e0, vf14 to
// vf16, then the thunks). Its D2 is Unk_2399bf0's (0x71005db470): it has
// nothing of its own to destroy. Placeholder names: rename once the class is
// known.
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399d08.h"

// 0x71005db8e0
Unk_2399d08::Unk_2399d08(u8 arg)
    : Unk_2399bf0(arg), field_80(Unk_ConstantAs<Unk_2399d08_Matrix>(Unk_1f07b50)) {
    Unk_65ccf0(&field_c0);
    field_f0 = 0;
}
