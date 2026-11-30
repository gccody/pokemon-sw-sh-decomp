// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "unsorted/Unk_23f4660.h"

class Unk_2439d60 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf14() override;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    // 0xa90 bytes: Unk_790260_Owner::Create<Unk_2439d60> (0x7101425ff0)
    // allocates and records that much. Its +0x50 destructor thunk's adjusted
    // `this` lands in here, not on Unk_23f4760::field_490.
    u8 field_5e0[0x4b0];
};
PKMN_SIZE_ASSERT(Unk_2439d60, 0xa90);
PKMN_OFFSET_ASSERT(Unk_2439d60, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2439d60, field_5d8, 0x5d8);

// 0x7101428760; its type 0x7101428950
const Unk_239a418_Type* Unk_2439d60::vf_type() {
    return Unk_GetType();
}
