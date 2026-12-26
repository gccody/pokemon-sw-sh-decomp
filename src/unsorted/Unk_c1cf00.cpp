// Scope: common
// Constructs an Unk_23d9bd0 (its Create in src/gflib3/new/Unk_bccb40.cpp)
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399d08.h"

struct alignas(16) Unk_c1cf00_Vector {
    u64 x, y;
};
class Unk_23d9bd0 : public Unk_2399d08 {
public:
    Unk_23d9bd0();
    ~Unk_23d9bd0() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_f8 = 0;
    u64 field_100 = 0;
    u64 field_108 = 0;
    u64 field_110 = 0;
    s32 field_118 = -1;
    bool field_11c = false;
    bool field_11d = true;
    bool field_11e = true;
    bool field_11f = true;
    u64 field_120 = 0;
    u64 field_128 = 0;
    u64 field_130 = 0;
    u64 field_138 = 0;
    Unk_c1cf00_Vector field_140 = Unk_ConstantAs<Unk_c1cf00_Vector>(Unk_1f07af0);
    Unk_c1cf00_Vector field_150 = {};
    Unk_c1cf00_Vector field_160 = Unk_ConstantAs<Unk_c1cf00_Vector>(Unk_1f07bd0);
    Unk_c1cf00_Vector field_170 = Unk_ConstantAs<Unk_c1cf00_Vector>(Unk_1f07af0);
    Unk_c1cf00_Vector field_180 = Unk_ConstantAs<Unk_c1cf00_Vector>(Unk_1f07af0);
};
PKMN_SIZE_ASSERT(Unk_23d9bd0, 0x190);

// 0x7100c1cf00
Unk_23d9bd0::Unk_23d9bd0() : Unk_2399d08(0) {
    field_70 = 0;
}
