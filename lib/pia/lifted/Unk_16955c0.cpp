// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
struct Unk_16955c0_Self_308;
struct nn::pia::local::LocalProtocol {
    u32 Unk_16955c0();
    u64 _0[0x61];
    Unk_16955c0_Self_308* field_308;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_308, 0x308);
struct Unk_16955c0_Self_308 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32);
};
struct nn::pia::mesh::LeaveWithHostMigrationJob {
    u64 CheckHostMigrationProcess();
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_40, 0x40);
struct Unk_27fb2d8_Data_0_38 {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x3b];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x7];
    Unk_27fb2d8_Data_0_38* field_38;
    u8 _40[0x78];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b8, 0xb8);

// 0x71016955c0
u32 nn::pia::local::LocalProtocol::Unk_16955c0() {
    Unk_16955c0_Self_308* p0 = field_308;
    if (p0 == nullptr) {
        return 0;
    }
    u32 v0 = p0->vf4(0);
    u32 v1 = v0;
    for (u32 i = 0; i < 7; ++i) {
        v1 += field_308->vf4((1 + i));
    }
    return v1;
}
