// Scope: common
//
// Unk_2401f18 (vtable 0x7102401f28), a class on gflib3's reference-counted
// object with a word its constructor gets from 0x7100e76a20 and two flags.
// Its destructor is implicit and its vf_type inline, so its vtable, its D0,
// vf_type and their thunks are emitted with its constructor, here: vf_type
// isn't inlined into its thunks, which tail-call it with the adjustment (D0
// and the destructor thunks are copies of the object's D2). Its Create<T> is
// in src/gflib3/new/Unk_f9cc80.cpp. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

u64 Unk_e76a20();

// claims Unk_2401f18
class Unk_2401f18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_2401f18();

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60;
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c;
    u8 _6d[0xb];
};
static_assert(sizeof(Unk_2401f18) == 0x78, "Unk_2401f18");
PKMN_OFFSET_ASSERT(Unk_2401f18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2401f18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2401f18, field_6c, 0x6c);

// 0x7100f9f640; with the vtable, the D0 0x7100f9f7b0, vf_type 0x7100f9f800,
// the destructor thunks 0x7100f9f8f0, 0x7100f9f940 (+0x48), 0x7100f9f9b0,
// 0x7100f9fa00 (+0x50) and vf_type's 0x7100f9f990 (+0x48), 0x7100f9f9a0
// (+0x50).
Unk_2401f18::Unk_2401f18() : field_60(Unk_e76a20()), field_68(0), field_6c(0) {}
