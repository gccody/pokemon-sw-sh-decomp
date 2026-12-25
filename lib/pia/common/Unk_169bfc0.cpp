// Scope: common
// mesh::CreateMeshJob (RTTI N2nn3pia4mesh13CreateMeshJobE, vtable
// 0x710245b648), from common::StepSequenceJob: its constructor and
// destructor, its start, its steps' setters, two of its steps and its empty
// slots 5 and 7 (lan::LanCreateMeshJob inherits slot 5). The steps'
// names are the strings stored with them ("Class::Function"); other names are
// placeholders (lib/pia/README.md).
#include "pia/common/Unk_1698930.h"

void Unk_1655290(Unk_1655080* self);  // state 4 (cancelled), callback

// The object behind the global Unk_27fb2d8 (placeholder; lib/pia/common/
// Unk_1730630.h): what it sets up a station with.
struct Unk_16a8390;
extern Unk_16a8390* Unk_27fb2d8;
nn::pia::Unk_165e060 Unk_16a80f0(Unk_16a8390* self);

namespace nn {
namespace pia {
namespace mesh {

// claims nn::pia::mesh::CreateMeshJob
class CreateMeshJob : public common::StepSequenceJob {
public:
    CreateMeshJob();
    ~CreateMeshJob() override;

    void vf5() override;
    virtual Unk_165e060 vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_165e060 Unk_169c040(Unk_1655080* context);  // starts it
    void Unk_169c880();                              // cancels it

    common::Unk_165bb20_result SetupLocalPlayerInfo();
    common::Unk_165bb20_result CompleteFailure();
    common::Unk_165bb20_result SetupLocalStation();

    Unk_1655080* m_Context;
};
PKMN_OFFSET_ASSERT(CreateMeshJob, m_Context, 0x58);
PKMN_SIZE_ASSERT(CreateMeshJob, 0x60);

// 0x710169bfc0
CreateMeshJob::CreateMeshJob() : m_Context(nullptr) {}

// 0x710169c000 (and 0x710169c010, deleting)
CreateMeshJob::~CreateMeshJob() {}

// 0x710169c040
Unk_165e060 CreateMeshJob::Unk_169c040(Unk_1655080* context) {
    if (context != nullptr) {
        m_Context = context;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(m_Context));
    }
    return vf6();
}

// 0x710169c080
Unk_165e060 CreateMeshJob::vf6() {
    vf2(true);
    SetStep(&CreateMeshJob::SetupLocalPlayerInfo, "CreateMeshJob::SetupLocalPlayerInfo");
    return Unk_165e060Value<0>();
}

// 0x710169c100
common::Unk_165bb20_result CreateMeshJob::SetupLocalPlayerInfo() {
    Unk_165e060 result = Unk_16a80f0(Unk_27fb2d8);
    if (result.m_Value != 0) {
        SetStep(&CreateMeshJob::CompleteFailure, "CreateMeshJob::CompleteFailure");
    } else {
        vf8();
    }
    return {6};
}

// 0x710169c170
common::Unk_165bb20_result CreateMeshJob::CompleteFailure() {
    if (m_Context != nullptr) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c65>());
        m_Context = nullptr;
    }
    Unk_169c880();
    return {1};
}

// 0x710169c260
void CreateMeshJob::vf8() {
    SetStep(&CreateMeshJob::SetupLocalStation, "CreateMeshJob::SetupLocalStation");
}

// 0x710169c880
void CreateMeshJob::Unk_169c880() {
    if (Unk_16559c0() && Unk_1655a80()) {
        field_48 = true;
        do {
            Unk_165bba0(2);
        } while (Unk_16559c0());
    }
    vf7();
    if (m_Context != nullptr) {
        if (m_Context->m_State < 2 || m_Context->m_State > 4) {
            Unk_1655290(m_Context);
        }
        m_Context = nullptr;
    }
}

// 0x710169c900
void CreateMeshJob::vf7() {}

// 0x710169c910
void CreateMeshJob::vf5() {}

}  // namespace mesh
}  // namespace pia
}  // namespace nn
