// Scope: common
// What follows an object's joint and hangs another object from it (Unk_2399e38): what it's told to
// follow, and how it's kept in place. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_2399e38.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_MatrixMath.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// The scene that an object is in, or anything else with a place: its matrix, and the rotation, the
// position and the scale it's made from when one of them has changed.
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

// 0x71005dbd20
void Unk_5dbd20(void* self, void* first, void* second);

namespace {
inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The scene that an object is in.
inline Unk_27771c8* Unk_GetScene(const Unk_2399d08* object) {
    const Unk_239a418_Handle* handle =
        reinterpret_cast<const Unk_239a418_Handle*>(object->field_68.m_ptr);
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (interface == nullptr)
        return nullptr;
    if (!Unk_IsKind(interface->vf_type(), Unk_27771c8::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_27771c8*>(reinterpret_cast<u8*>(interface) - 0x50);
}

// A reference to what a handle leads to, if it's there and a T.
template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    if (ref.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(ref.m_ptr);
}

// The matrix that takes back what another did.
inline Unk_2399d08_Matrix Unk_InvertMatrix(const Unk_2399d08_Matrix& m) {
    const Unk_Frame inverse = Unk_Invert(
        {{m.field_0[0].field_0, m.field_0[1].field_0, m.field_0[2].field_0}, m.field_0[3].field_0});
    return {{{inverse.rows.x}, {inverse.rows.y}, {inverse.rows.z}, {inverse.place}}};
}
}  // namespace

// 0x71005dc230
void Unk_5dc230(void* a0, void* a1, u64 name, void* a3) {
    Unk_2399e38* self = static_cast<Unk_2399e38*>(a0);
    Unk_2399d08* first = static_cast<Unk_2399d08*>(a1);
    Unk_2399d08* second = static_cast<Unk_2399d08*>(a3);
    self->field_108 = first->vf2();
    self->field_110 = second->vf2();
    self->field_118 = first->vf16(*reinterpret_cast<const Unk_5cfaf0_Name*>(name));
    self->field_f8.Reset();
    self->field_100.Reset();
    if (Unk_GetScene(first) != Unk_GetScene(second))
        Unk_5dbd20(self, Unk_GetScene(first), Unk_GetScene(second));
}

// 0x71005dc650: puts what hangs where the followed one is now.
void Unk_5dc650(void* a0) {
    Unk_2399e38* self = static_cast<Unk_2399e38*>(a0);
    Unk_2399d08_Matrix matrix;
    Unk_239a418_Ref<Unk_2399d08> first;
    Unk_239a418_Ref<Unk_2399d08> object = Unk_LockRef<Unk_2399d08>(self->field_108);
    if (object.m_ptr != nullptr) {
        if (self->field_118 >= 0)
            matrix = object.m_ptr->vf15(self->field_118);
        else
            matrix = Unk_59b970(object.m_ptr);
        first.m_ptr = object.Release();
    } else {
        Unk_239a418_Ref<Unk_27771c8> scene = Unk_LockRef<Unk_27771c8>(self->field_f8);
        if (scene.m_ptr == nullptr)
            return;
        matrix = scene.m_ptr->Unk_GetMatrix();
    }
    Unk_239a418_Ref<Unk_2399d08> second = Unk_LockRef<Unk_2399d08>(self->field_110);
    if (second.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_27771c8> scene = Unk_LockRef<Unk_27771c8>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(second.m_ptr->field_68));
        // within the scene that it's in
        const Unk_2399d08_Matrix inverse = Unk_InvertMatrix(scene.m_ptr->Unk_GetMatrix());
        const Unk_2399d08_Matrix own =
            Unk_MultiplyMatrix(Unk_MultiplyMatrix(self->Unk_2399d08::vf14(0), matrix), inverse);
        float32x4_t position = own.field_0[3].field_0;
        float32x4_t x = own.field_0[0].field_0;
        float32x4_t y = own.field_0[1].field_0;
        float32x4_t z = own.field_0[2].field_0;
        // so that its joint is there, not its own origin
        if (self->field_11c >= 0) {
            const Unk_2399d08_Matrix turned =
                Unk_MultiplyMatrix(Unk_InvertMatrix(second.m_ptr->vf14(self->field_11c)), own);
            position = turned.field_0[3].field_0;
            x = turned.field_0[0].field_0;
            y = turned.field_0[1].field_0;
            z = turned.field_0[2].field_0;
        }
        second.m_ptr->field_80 = {{{x}, {y}, {z}, {position}}};
        second.m_ptr->field_f0 = 0;
    } else {
        Unk_239a418_Ref<Unk_27771c8> scene = Unk_LockRef<Unk_27771c8>(self->field_100);
        if (scene.m_ptr != nullptr)
            scene.m_ptr->Unk_SetMatrix(Unk_MultiplyMatrix(self->Unk_2399d08::vf14(0), matrix));
    }
}
