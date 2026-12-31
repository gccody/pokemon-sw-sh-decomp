#pragma once
// gflib3's class Unk_27771c8: the scene that an object is in, with a place of its own. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// Its matrix, and the rotation, the position and the scale it's made from when one has changed.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    const Unk_2399d08_Matrix& Unk_GetMatrix() {
        if (field_c0) {
            const Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60 = {{{rows.x}, {rows.y}, {rows.z}, {field_b0}}};
            field_c0 = false;
        }
        return field_60;
    }
    void Unk_SetMatrix(const Unk_2399d08_Matrix& matrix) {
        field_60 = matrix;
        field_c0 = false;
    }

    Unk_2399d08_Matrix field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);

// A reference to what a handle leads to, if it's there and a T.
template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    if (ref.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(ref.m_ptr);
}
