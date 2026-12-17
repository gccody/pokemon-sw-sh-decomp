// Scope: common
// Unk_23dab28 (vtable 0x71023dab38), a step on Unk_23f4e40 with eight
// references of its own, made (0x200 bytes) by 0x7100c365b0. vf_type is its
// key function, so its vtables, its destructors and their thunks are emitted
// here. Its constructor (0x7100c36750) and slots 8 (0x7100c36950) and 9
// (0x7100c36a50) aren't decompiled yet. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

// claims Unk_23dab28
class Unk_23dab28 : public Unk_23f4e40 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it
    // (0x7100c38220).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    // What the constructor sets: what it's made with (+0x88), a name's hash
    // and its text (+0x98, the empty name's), the references, and the
    // object it makes (+0x1f0).
    void* field_88;
    u64 field_90;
    u64 field_98;
    const char* field_a0;
    u64 field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
    u32 field_d0;
    Unk_239a418_Ref<Unk_239a418> field_d8;
    u64 field_e0;
    u64 field_e8;
    Unk_239a418_Ref<Unk_239a418> field_f0;
    u16 field_f8;
    Unk_239a418_Ref<Unk_239a418> field_100;
    u16 field_108;
    Unk_239a418_Ref<Unk_239a418> field_110;
    u16 field_118;
    Unk_239a418_Ref<Unk_239a418> field_120;
    u16 field_128;
    u64 field_130;
    u8 field_138[0x1b0 - 0x138];
    u64 field_1b0;
    u8 _1b8[0x1d0 - 0x1b8];
    u8 field_1d0;
    u32 field_1d4;
    u64 field_1d8;
    u16 field_1e0;
    u64 field_1e8;
    Unk_239a418_Ref<Unk_239a418> field_1f0;
    u32 field_1f8;
};
PKMN_SIZE_ASSERT(Unk_23dab28, 0x200);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_1f0, 0x1f0);

// 0x7100c37d70
void Unk_23dab28::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100c38040, its thunks 0x7100c38080 (+0x48) and 0x7100c38090 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100c37f30), the D0
// (0x7100c38030) and their thunks 0x7100c38060/0x7100c38070 (+0x48) and
// 0x7100c380a0/0x7100c380b0 (+0x50).
const Unk_239a418_Type* Unk_23dab28::vf_type() {
    return Unk_GetType();
}

// 0x7100c38050
u32 Unk_23dab28::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}
