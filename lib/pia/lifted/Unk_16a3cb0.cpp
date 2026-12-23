// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16b6db0;
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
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
void Unk_16b6db0_call(Unk_16b6db0*);
void Unk_16a3d70(void*);
void Unk_16a3ed0(void*);
void Unk_16a3f50(void*);
void Unk_16a3fd0(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016a3cb0
u64 nn::pia::mesh::LeaveWithHostMigrationJob::CheckHostMigrationProcess() {
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    u32 v0 = p0->field_b8;
    Unk_27fb2d8_Data_0_38* p1 = p0->field_38;
    const char* p2;
    if (p1->field_84 != 0) {
        if (v0 == 2) {
            Unk_16b6db0_call(reinterpret_cast<Unk_16b6db0*>(p1));
            p1->field_48 = 1;
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3d70));
            p2 = "LeaveWithHostMigrationJob::StartDisconnectStations";
        } else {
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3ed0));
            p2 = "LeaveWithHostMigrationJob::WaitHostMigrationProcess";
        }
    } else {
        if (v0 == 2) {
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3f50));
            p2 = "LeaveWithHostMigrationJob::SendStartMultiMigrationMessage";
        } else {
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3fd0));
            p2 = "LeaveWithHostMigrationJob::SendStartMigrationMessage";
        }
    }
    field_38 = 0;
    field_40 = p2;
    return 0;
}
