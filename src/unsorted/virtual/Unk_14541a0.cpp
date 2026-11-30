// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "unsorted/Unk_23f4e40.h"

class Unk_243c9c8 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_OFFSET_ASSERT(Unk_243c9c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243c9c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243c9c8, field_98, 0x98);

struct Unk_23f4e40_Context;
// 0x71014541a0
u32 Unk_243c9c8::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x71014541b0
void Unk_243c9c8::vf8(Unk_23f4e40_Context*) {}

// 0x71014543c0
void Unk_243c9c8::vf10(Unk_23f4e40_Context*) {}

// 0x7101454690; its type 0x7101454900
const Unk_239a418_Type* Unk_243c9c8::vf_type() {
    return Unk_GetType();
}
