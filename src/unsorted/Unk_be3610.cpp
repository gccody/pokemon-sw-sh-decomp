// Scope: common
// A demo command's callable: from where an object is to a point ahead of it, some way along.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_c02350.h"

// An object with a place: its matrix, and the rotation, position and scale it
// is worked out from when one was set.
class Unk_be3610_Object : public Unk_239a418 {
public:
    // Its count, kept in its handle: added to and dropped inline.
    void Unk_Hold() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }
    void Unk_Drop() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }
    // Its matrix, brought up to date.
    const Unk_Rows& Unk_GetRows() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.z = rows.z;
            field_90 = field_b0;
            field_60.x = rows.x;
            field_60.y = rows.y;
        }
        return field_60;
    }

    Unk_Rows field_60;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_be3610_Object, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be3610_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_be3610_Object, field_d0, 0xd0);

// Holds the object by its handle's count.
class Unk_be3610_Ref {
public:
    explicit Unk_be3610_Ref(Unk_be3610_Object* object) : m_ptr(object) {
        if (m_ptr != nullptr)
            m_ptr->Unk_Hold();
    }
    Unk_be3610_Ref(const Unk_be3610_Ref& other) : Unk_be3610_Ref(other.m_ptr) {}
    ~Unk_be3610_Ref() {
        if (m_ptr != nullptr) {
            m_ptr->Unk_Drop();
            m_ptr = nullptr;
        }
    }

    Unk_be3610_Object* m_ptr;
};

// The commands whose object it is.
class Unk_be3610_Command : public Unk_23d4470 {
public:
    u8 _348[0x490 - 0x348];
    Unk_be3610_Ref field_490;
};
PKMN_OFFSET_ASSERT(Unk_be3610_Command, field_490, 0x490);
void* Unk_bcaef0(void* command, u32 index);
Unk_239a418_Ref<Unk_be3610_Command> Unk_be2f70(void* object);
Unk_239a418_Ref<Unk_be3610_Command> Unk_be30e0(void* object);

struct Unk_be3610_Self : Unk_23d4470 {
    u32 field_348;
    f32 field_34c;
    float32x4_t field_350;
    float32x4_t field_360;
};
PKMN_OFFSET_ASSERT(Unk_be3610_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_be3610_Self, field_360, 0x360);

static Unk_be3610_Ref Unk_be3610_ObjectOf(Unk_be3610_Self* command) {
    Unk_239a418_Ref<Unk_be3610_Command> first = Unk_be2f70(Unk_bcaef0(command, command->field_348));
    if (first.m_ptr != nullptr)
        return first.m_ptr->field_490;
    Unk_239a418_Ref<Unk_be3610_Command> second =
        Unk_be30e0(Unk_bcaef0(command, command->field_348));
    if (second.m_ptr != nullptr)
        return second.m_ptr->field_490;
    return Unk_be3610_Ref(nullptr);
}

// 0x7100be3610
void Unk_be3610(void* a0) {
    Unk_be3610_Self* command = *static_cast<Unk_be3610_Self**>(a0);
    Unk_be3610_Ref object = Unk_be3610_ObjectOf(command);
    if (object.m_ptr == nullptr)
        return;
    float32x4_t way = vdupq_n_f32(0.0f) - Unk_Normalize(object.m_ptr->Unk_GetRows().z);
    float32x4_t from = object.m_ptr->field_b0;
    command->field_350 = from;
    command->field_360 = from + way * command->field_34c;
}
