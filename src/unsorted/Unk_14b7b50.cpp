// Scope: common
#include "unsorted/unk_14b14a0/Unk_14b6680.h"
class Unk_2442cf0 : public Unk_2441f08 {
public:
    ~Unk_2442cf0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(u32 state) override;
    bool vf13() override;
    void vf17() override;
    void vf18() override;
    void vf19() override;
    void vf20() override;
    void vf21() override;
    u32 vf22() override;

    Unk_239a418_Ref<Unk_239a418> field_388;
    Unk_239a418_Ref<Unk_239a418> field_390;
    bool field_398;
};
PKMN_OFFSET_ASSERT(Unk_2442cf0, field_388, 0x388);

// 0x71014b7b50
Unk_2442cf0::~Unk_2442cf0() {}
