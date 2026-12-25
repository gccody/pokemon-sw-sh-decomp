// Scope: common
// nn::pia::mesh's KickoutManageJob: a client leaves the mesh it was kicked out of.
#include <pia/NexMatchJointSessionJob.h>

struct Unk_16a7ea0;
u8 Unk_16a7ea0_get(const Unk_16a7ea0* self);
bool Unk_16a34e0(void* list, void* message);
bool Unk_16a34b0(void* list, void* message);
Unk_JobResult Unk_16a27b0(void*);
Unk_JobResult Unk_16a2980(void*);

namespace nn {
namespace pia {
namespace common {
class Unk_1655760 {
public:
    void Unk_1655850(bool);
};
}  // namespace common
}  // namespace pia
}  // namespace nn

struct Unk_16a2870_Mesh {
    u8 _0[0x10];
    nn::pia::common::Unk_1655760* field_10;
};
struct Unk_16a2870_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x118];
    u8 field_160[0x38];
    bool field_198;
};
PKMN_OFFSET_ASSERT(Unk_16a2870_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_16a2870_Self, field_198, 0x198);

// 0x71016a2870
Unk_JobResult Unk_16a2870(void* a0) {
    auto* self = static_cast<Unk_16a2870_Self*>(a0);
    auto* mesh = static_cast<Unk_16a2870_Mesh*>(Unk_27fb2d8);
    if (Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(mesh)) >= 0x20 ||
        (Unk_16a77c0(reinterpret_cast<Unk_16a8390*>(mesh)) == nn::pia::Unk_165e060Value<0x6c50>() &&
         !self->field_198)) {
        Unk_SetStep(self, &Unk_16a27b0, "KickoutManageJob::ClientFinalize");
        return Unk_JobResult(0);
    }
    if (Unk_16a34e0(mesh->field_10, self->field_160)) {
        mesh->field_10->Unk_1655850(false);
        Unk_SetStep(self, &Unk_16a2980, "KickoutManageJob::ClientWaitLeaveMesh");
        return Unk_JobResult(5);
    }
    if (Unk_16a34b0(mesh->field_10, self->field_160)) {
        Unk_SetStep(self, &Unk_16a2980, "KickoutManageJob::ClientWaitLeaveMesh");
    }
    return Unk_JobResult(5);
}
