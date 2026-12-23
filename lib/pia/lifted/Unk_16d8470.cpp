// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a8020;
struct Unk_16d8470_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16d8470_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d8470_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d8470_Self, field_40, 0x40);
bool Unk_16a8020_get(const Unk_16a8020*);
void Unk_16a1380(void*);
void Unk_16d84e0(void*);
extern void* Unk_27fb2d8;

// 0x71016d8470
u64 Unk_16d8470(void* a0) {
    Unk_16d8470_Self* self = static_cast<Unk_16d8470_Self*>(a0);
    bool r0 = Unk_16a8020_get(static_cast<const Unk_16a8020*>(Unk_27fb2d8));
    const char* p0 = !r0 ? "NexJoinMeshJob::CompleteProcess" : "NexJoinMeshJob::StartBandwidthCheck";
    self->field_30 = !r0 ? reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1380)) : reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d84e0));
    self->field_38 = 0;
    self->field_40 = p0;
    return 0;
}
