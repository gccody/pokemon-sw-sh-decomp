// Scope: common
// mesh::LeaveWithHostMigrationJob (RTTI
// N2nn3pia4mesh25LeaveWithHostMigrationJobE, vtable 0x710245b878), from
// common::StepSequenceJob: its constructor and destructor (abstract: its slot 6
// is pure), its start, its reset and the members around them. The steps' names
// are the strings stored with them ("Class::Function"); other names are
// placeholders (lib/pia/README.md).
#include <string.h>

#include "pia/common/Unk_1698930.h"

void Unk_1655290(Unk_1655080* self);  // state 4 (cancelled), callback
void Unk_16a6900_call(void* self, u32 value);
const s64* Unk_165c6b0();  // the ticks in a millisecond

// What runs the jobs in the background (placeholder; lib/pia/common/
// Unk_1654a80.h): its current tick.
struct Unk_27fa890_type {
    u8 _0[0x30];
    s64 m_Now;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_type, m_Now, 0x30);
extern Unk_27fa890_type* Unk_27fa890;

// The object behind the global Unk_27fb2d8 (placeholder; lib/pia/common/
// Unk_1730630.h).
struct Unk_16a8390;
extern Unk_16a8390* Unk_27fb2d8;

namespace nn {
namespace pia {
namespace mesh {

// claims nn::pia::mesh::LeaveWithHostMigrationJob
class LeaveWithHostMigrationJob : public common::StepSequenceJob {
public:
    LeaveWithHostMigrationJob();
    ~LeaveWithHostMigrationJob() override;

    void vf5() override;
    virtual Unk_165e060 vf6() = 0;
    virtual void vf7();  // resets it

    bool Unk_16a3bf0(Unk_1655080* context);  // starts it
    void Unk_16a4370(u8 index);
    void Unk_16a43d0();  // cancels it

    common::Unk_165bb20_result CheckHostMigrationProcess();

    Unk_1655080* m_Context;
    s64 m_Deadline;
    s32 m_Timeout;  // in milliseconds
    bool m_Started;
    u8 field_6d;
    bool field_6e[0x20];
    u8 field_8e;
};
PKMN_OFFSET_ASSERT(LeaveWithHostMigrationJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(LeaveWithHostMigrationJob, m_Deadline, 0x60);
PKMN_OFFSET_ASSERT(LeaveWithHostMigrationJob, m_Timeout, 0x68);
PKMN_OFFSET_ASSERT(LeaveWithHostMigrationJob, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(LeaveWithHostMigrationJob, field_8e, 0x8e);
PKMN_SIZE_ASSERT(LeaveWithHostMigrationJob, 0x90);

// 0x71016a3b70
LeaveWithHostMigrationJob::LeaveWithHostMigrationJob()
    : m_Context(nullptr), m_Deadline(0), m_Timeout(5000) {
    m_Started = false;
    field_6d = 0xfd;
    memset(field_6e, 0, sizeof(field_6e));
    field_8e = 0;
}

// 0x71016a3bd0 (and 0x71016a3be0, deleting: a trap, the class is abstract)
LeaveWithHostMigrationJob::~LeaveWithHostMigrationJob() {}

// 0x71016a3bf0
bool LeaveWithHostMigrationJob::Unk_16a3bf0(Unk_1655080* context) {
    if (m_Started) {
        return false;
    }
    const s64& now = Unk_27fa890->m_Now;
    m_Deadline = m_Timeout * *Unk_165c6b0() + now;
    if (context != nullptr) {
        m_Context = context;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(m_Context));
    }
    m_Started = true;
    Unk_16a6900_call(Unk_27fb2d8, 2);
    vf2(true);
    SetStep(&LeaveWithHostMigrationJob::CheckHostMigrationProcess,
            "LeaveWithHostMigrationJob::CheckHostMigrationProcess");
    return true;
}

// 0x71016a4370
void LeaveWithHostMigrationJob::Unk_16a4370(u8 index) {
    if (index < sizeof(field_6e)) {
        field_6e[index] = false;
    }
}

// 0x71016a4390
void LeaveWithHostMigrationJob::vf7() {
    m_Context = nullptr;
    m_Started = false;
    field_6d = 0xfd;
    memset(field_6e, 0, sizeof(field_6e));
    field_8e = 0;
}

// 0x71016a43d0
void LeaveWithHostMigrationJob::Unk_16a43d0() {
    if (m_Context != nullptr) {
        if (m_Context->m_State == 1) {
            Unk_1655290(m_Context);
        }
        m_Context = nullptr;
    }
    vf7();
    m_Deadline = 0;
}

// 0x71016a4420
void LeaveWithHostMigrationJob::vf5() {}

}  // namespace mesh
}  // namespace pia
}  // namespace nn
