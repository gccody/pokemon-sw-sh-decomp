// Scope: common
// NEX: a job taken out of the scheduler's chain, and released.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/qChain.h>

#include "core/Scheduler.h"

struct Unk_15d0120_Self {
    u8 _0[0x78];
    nn::nex::CriticalSection field_78;
    u8 _c0[0xb0];
    nn::nex::qChain<nn::nex::Job*, nn::nex::DefaultChainPolicy<nn::nex::Job*>> field_170;
};
PKMN_OFFSET_ASSERT(Unk_15d0120_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15d0120_Self, field_170, 0x170);

// 0x71015d0120
void Unk_15d0120(void* object, void* entry) {
    Unk_15d0120_Self* self = static_cast<Unk_15d0120_Self*>(object);
    nn::nex::RefCountedObject* job = static_cast<nn::nex::RefCountedObject*>(entry);
    Unk_ScopedLock lock(self->field_78);
    self->field_170.Remove(*self->field_170.Find(self->field_170.Begin(), self->field_170.End(), job));
    job->Release();
}
