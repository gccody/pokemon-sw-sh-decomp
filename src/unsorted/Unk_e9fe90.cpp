// Scope: common
//
// A node on gflib3's abstract node Unk_2399708 (src/gflib3/Unk_2399708.h)
// over what it was made with (+0x2a0): Unk_23f5258 (vtable 0x71023f5268),
// whose slot 8 runs it. Its destructor is implicit (its D2 is
// Unk_2399708's). vf_type is the key function: its vtable, its D0 and the
// destructor thunks are this TU's. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_2399708.h"

// 0x7100ea01d0 (not decompiled yet).
void Unk_ea01d0(void*, u64);

// claims Unk_23f5258
class Unk_23f5258 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    u64 field_2a0;
};
static_assert(sizeof(Unk_23f5258) == 0x2a8, "Unk_23f5258");
static_assert(__builtin_offsetof(Unk_23f5258, field_2a0) == 0x2a0, "Unk_23f5258::field_2a0");

// 0x7100e9fef0, thunks 0x7100ea0030 (+0x48) and 0x7100ea00a0 (+0x50); with
// the vtable, the D0 0x7100e9fe90 and the destructor thunks 0x7100e9ff70,
// 0x7100e9ffd0 (+0x48), 0x7100ea0110 and 0x7100ea0170 (+0x50).
const Unk_239a418_Type* Unk_23f5258::vf_type() {
    return Unk_GetType();
}

// 0x7100e9ff60
void Unk_23f5258::vf8(Unk_2399590_Arg*) {
    Unk_ea01d0(this, field_2a0);
}
