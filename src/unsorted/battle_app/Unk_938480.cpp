// Scope: common
//
// The battle app's state that shows the tips (vtable 0x71023c0020): its vf9, type and thunks are
// tools/vtables.py's and tools/liftgen.py's.
#include "contents/common/framework.h"

bool Unk_eba100(void* players);
void Unk_eb6230(Unk_e807f0* view, u32 arg1);

struct Unk_938480_Tips : Unk_23f64b0 {
    u8 _5d0[0xb40 - 0x5d0];
    void* field_b40;
};

PKMN_OFFSET_ASSERT(Unk_938480_Tips, field_b40, 0xb40);

class Unk_23c0010 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_938480_Tips* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23c0010, field_78, 0x78);

// 0x7100938480
// NON_MATCHING: the original keeps the address of field_78 in a register after the store.
void Unk_23c0010::vf7() {
    field_70 = Unk_d0c0_String("tips");
    Unk_23f64b0* tips = Unk_StateViews(this)->Unk_a7bb80<Unk_23f64b0>("TipsView");
    field_78 = static_cast<Unk_938480_Tips*>(tips);
    UNK_CHECK(field_78 != nullptr);
    if (field_78->field_b40 == nullptr || !Unk_eba100(field_78->field_b40)) {
        Unk_e806b0(field_78, true, true);
        Unk_ViewE807f0(field_78, false);
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_78), 0);
    }
}
