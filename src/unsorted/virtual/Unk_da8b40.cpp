// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "unsorted/Unk_23f4e40.h"

class Unk_23ef318 : public Unk_23f4e40 {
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
    u64 _88;
    u64 _90;
    u64 _98;
    u64 _a0;
    u64 _a8;
    u64 _b0;
    u64 _b8;
    u64 _c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23ef318, field_c8, 0xc8);

struct Unk_23f4e40_Context;
// 0x7100da8b40
u32 Unk_23ef318::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x7100da8b50
void Unk_23ef318::vf8(Unk_23f4e40_Context*) {}

// 0x7100da8df0
void Unk_23ef318::vf10(Unk_23f4e40_Context*) {}

// 0x7100da8ec0; its type 0x7100da9070
const Unk_239a418_Type* Unk_23ef318::vf_type() {
    return Unk_GetType();
}
