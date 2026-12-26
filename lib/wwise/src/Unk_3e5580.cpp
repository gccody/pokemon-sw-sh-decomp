// Scope: common
// Makes the object with the vtable 0x7102385938. Placeholder names.
#include "Unk_2385938.h"
#include "Unk_PlacementNew.h"

struct Unk_3e6ea0_Array {
    bool Unk_Resize(u32 size);
};

// 0x71003e5580: the owner's object of this kind, made if there is none
void* Unk_3e5580(void* a0) {
    Unk_3f2f50_Owner* self = static_cast<Unk_3f2f50_Owner*>(a0);
    if (self->field_40 < 6 && !reinterpret_cast<Unk_3e6ea0_Array*>(self->field_28)->Unk_Resize(6))
        return nullptr;
    Unk_2385938* object = reinterpret_cast<Unk_2385938*>(self->field_38[5]);
    if (object == nullptr) {
        object = static_cast<Unk_2385938*>(Unk_3045e0(Unk_237e820, sizeof(Unk_2385938)));
        if (object == nullptr)
            return nullptr;
        Unk_PlacementNew(object) Unk_2385938;
        self->field_38[5] = reinterpret_cast<Unk_2385828*>(object);
        object->field_8 = self;
        if (object->vf2(self->field_48) != 1) {
            Unk_Delete(object);
            self->field_38[5] = nullptr;
            return nullptr;
        }
    }
    return object;
}
