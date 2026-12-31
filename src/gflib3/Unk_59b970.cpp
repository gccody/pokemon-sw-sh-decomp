// Scope: common
// Where an object is, by way of the scene it's in. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_27771c8.h"
#include "gflib3/Unk_MatrixMath.h"

// 0x710059b970
Unk_2399d08_Matrix Unk_59b970(void* a0) {
    Unk_2399d08* self = static_cast<Unk_2399d08*>(a0);
    Unk_239a418_Ref<Unk_27771c8> scene = Unk_LockRef<Unk_27771c8>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(self->field_68));
    if (scene.m_ptr == nullptr)
        return self->Unk_2399d08::vf14(0);
    return Unk_MultiplyMatrix(self->Unk_2399d08::vf14(0), scene.m_ptr->Unk_GetMatrix());
}
