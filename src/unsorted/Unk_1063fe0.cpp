// Scope: common
// Setters of the record 0x71024ba5b8 points to (Unk_10783c0.h). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "nn/os.h"
#include "unsorted/Unk_10783c0.h"

Unk_106dcb0_Return Unk_106dcb0();
Unk_106fa30_Return Unk_106fa30();
Unk_1048190_Return Unk_1048190();

namespace {

struct Unk_1063fe0_Lock {
    explicit Unk_1063fe0_Lock(nn::os::MutexType* mutex) : field_0(mutex) {
        nn::os::LockMutex(field_0);
    }
    ~Unk_1063fe0_Lock() { nn::os::UnlockMutex(field_0); }
    nn::os::MutexType* field_0;
};

}  // namespace

// 0x7101063fe0
void Unk_1063fe0(Unk_1063fe0_Self* self) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310, &self->field_4f0, Unk_106dcb0());
    Unk_10783c0_Set(&self->field_310, &self->field_4a0, Unk_106fa30());
    Unk_10783c0_Set(&self->field_310, &self->field_338, Unk_1048190());
}

// 0x7101064370
void Unk_1064370(Unk_1063fe0_Self* self, const Unk_1075f10_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310, &self->field_3f0, value);
}

// 0x71010646f0
void Unk_10646f0(Unk_1063fe0_Self* self, const Unk_106f1c0_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310, &self->field_370, value);
}

// 0x7101064840
void Unk_1064840(Unk_1063fe0_Self* self, const Unk_106e210_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310, &self->field_35c, value);
}
