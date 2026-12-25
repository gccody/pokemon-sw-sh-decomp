// Scope: common
//
// mesh::LeaveWithHostMigrationJob's first step (the class and its other members are in Unk_16a3b70.cpp).
#include <types.h>

// What a step returns: 0 runs the next step at once, 1 ends the job, 5 waits.
struct Unk_165bb20_result {
    u8 m_Kind;
    u16 field_2;
};

template <typename T>
inline void Unk_SetStep(T* job, Unk_165bb20_result (*function)(void*), const char* name) {
    job->field_30 = reinterpret_cast<u64>(function);
    job->field_38 = 0;
    job->field_40 = name;
}

struct Unk_16b6db0; void Unk_16b6db0_call(Unk_16b6db0*);
struct Unk_16a3cb0_38 { u8 _0[0x48]; bool field_48; u8 _49[0x3b]; bool field_84; bool Has() const { return field_84; } };
struct Unk_16a3cb0_2d8 { u8 _0[0x38]; Unk_16a3cb0_38* field_38; u8 _40[0x78]; u32 field_b8; u32 Count() const { return field_b8; } };
extern Unk_16a3cb0_2d8* Unk_27fb2d8;
Unk_165bb20_result Unk_16a3d70(void*);
Unk_165bb20_result Unk_16a3f50(void*);
Unk_165bb20_result Unk_16a3ed0(void*);
Unk_165bb20_result Unk_16a3fd0(void*);

namespace nn {
namespace pia {
namespace mesh {

class LeaveWithHostMigrationJob { public: Unk_165bb20_result CheckHostMigrationProcess(); u8 _0[0x30]; u64 field_30; u64 field_38; const char* field_40; };
PKMN_OFFSET_ASSERT(LeaveWithHostMigrationJob, field_30, 0x30);

// 0x71016a3cb0
Unk_165bb20_result LeaveWithHostMigrationJob::CheckHostMigrationProcess() {
    u32 count = Unk_27fb2d8->field_b8;
    Unk_16a3cb0_38* job = Unk_27fb2d8->field_38;
    if (job->field_84) {
        if (count == 2) {
            Unk_16b6db0_call(reinterpret_cast<Unk_16b6db0*>(job));
            job->field_48 = true;
            Unk_SetStep(this, &Unk_16a3d70, "LeaveWithHostMigrationJob::StartDisconnectStations");
        } else {
            Unk_SetStep(this, &Unk_16a3ed0, "LeaveWithHostMigrationJob::WaitHostMigrationProcess");
        }
    } else if (count == 2) {
        Unk_SetStep(this, &Unk_16a3f50, "LeaveWithHostMigrationJob::SendStartMultiMigrationMessage");
    } else {
        Unk_SetStep(this, &Unk_16a3fd0, "LeaveWithHostMigrationJob::SendStartMigrationMessage");
    }
    return {0};
}

}  // namespace mesh
}  // namespace pia
}  // namespace nn
