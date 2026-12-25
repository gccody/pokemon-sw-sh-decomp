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
    Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_1d0, Unk_106dcb0());
    Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_180, Unk_106fa30());
    Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_18, Unk_1048190());
}

// 0x7101064370
void Unk_1064370(Unk_1063fe0_Self* self, const Unk_1075f10_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_d0, value);
}

// 0x71010646f0
void Unk_10646f0(Unk_1063fe0_Self* self, const Unk_106f1c0_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_50, value);
}

// 0x7101064840
void Unk_1064840(Unk_1063fe0_Self* self, const Unk_106e210_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_3c, value);
}

struct Unk_2417bd8;
struct Unk_10f78e0;
bool Unk_106eb30(const Unk_106e890_Value& value);
bool Unk_10f67c0(Unk_2417bd8*);
void Unk_10f78e0_set(Unk_10f78e0*);
extern Unk_2417bd8* Unk_27e1870;

// 0x7101064450
void Unk_1064450(Unk_1063fe0_Self* self, const Unk_106e890_Value& value) {
    const Unk_1063fe0_Lock lock(&self->field_560);
    const bool changed =
        Unk_10783c0_Set(&self->field_310.field_0, &self->field_310.field_10.field_80, value);
    const bool other = Unk_106eb30(value);
    if (changed || other) {
        Unk_2417bd8* object = Unk_27e1870;
        if (object != nullptr && Unk_10f67c0(object))
            Unk_10f78e0_set(reinterpret_cast<Unk_10f78e0*>(object));
    }
}

// 0x7101064a20
Unk_10783c0_Record Unk_1064a20(void* a0) {
    Unk_1063fe0_Self* const self = static_cast<Unk_1063fe0_Self*>(a0);
    const Unk_1063fe0_Lock lock(&self->field_560);
    return self->field_310;
}
