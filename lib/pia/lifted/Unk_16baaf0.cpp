// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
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
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x20];
    Unk_27fb2d8_Data_0_38* field_38;
    u8 _40[0x74];
    u32 field_b4;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b8, 0xb8);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16baaf0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xae];
    u8 field_f6;
    u8 _f7[0x9];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_16baaf0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16baaf0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16baaf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16baaf0_Self, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_16baaf0_Self, field_100, 0x100);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
bool Unk_16a34e0(void*, void*);
void Unk_16bc3a0(void*);
void Unk_16a6900_call(void*, u32);
struct Unk_16bcaa0_Job;
u32 Unk_16bc2d0(Unk_16bcaa0_Job*);

// 0x71016baaf0
u64 Unk_16baaf0(void* a0) {
    Unk_16baaf0_Self* self = static_cast<Unk_16baaf0_Self*>(a0);
    u8 v0 = self->field_f6;
    const char* p0;
    u64 v1;
    if (v0 != 0 && self->field_100 != 1 && Unk_16a34e0(Unk_27fb2d8->field_10, &self->field_100)) {
        Unk_27fb2d8->field_10->Unk_1655850(false);
        p0 = "ProcessUpdateMeshJob::WaitLeaveMesh";
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16bc3a0));
    } else {
        Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
        p1->field_b4 = 6;
        Unk_16a6900_call(p1, 6);
        p0 = "ProcessUpdateMeshJob::CleanupByProcessFailure";
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16bc2d0));
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p0;
    return 0;
}
