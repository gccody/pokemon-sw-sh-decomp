// Scope: common
#include <functional>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_2437c90_Values {
    u64 field_0[7];
};

class Unk_2437c90_Base : public Unk_239a418 {
public:
    explicit Unk_2437c90_Base(u64 a0) : field_60(a0) {}
    const Unk_239a418_Type* vf_type() override;

    u64 field_60;
};

// vtable 0x7102437c90
class Unk_2437c90 : public Unk_2437c90_Base {
public:
    Unk_2437c90(u64 a0,
                const Unk_2437c90_Values& a1,
                const Unk_239a418_Ref2<Unk_239a418>& a2,
                const Unk_5cfaf0_Name& a3,
                const Unk_5cfaf0_Name& a4,
                const std::function<void()>& a5);
    ~Unk_2437c90() override;
    virtual void vf7();

    u32 field_68;
    Unk_2437c90_Values field_70;
    u64 field_a8;
    Unk_239a418_Ref2<Unk_239a418> field_b0;
    Unk_5cfaf0_Name field_b8;
    Unk_5cfaf0_Name field_d8;
    std::function<void()> field_100;
};
PKMN_OFFSET_ASSERT(Unk_2437c90, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_100, 0x100);

// 0x7101406b40
Unk_2437c90::Unk_2437c90(u64 a0,
                         const Unk_2437c90_Values& a1,
                         const Unk_239a418_Ref2<Unk_239a418>& a2,
                         const Unk_5cfaf0_Name& a3,
                         const Unk_5cfaf0_Name& a4,
                         const std::function<void()>& a5)
    : Unk_2437c90_Base(a0),
      field_68(0),
      field_70(a1),
      field_a8(0),
      field_b0(a2),
      field_b8(a3),
      field_d8(a4),
      field_100(a5) {}
