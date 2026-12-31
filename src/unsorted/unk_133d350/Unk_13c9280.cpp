// Scope: common
// The camera target offset is rotated by the script angles, then by the object.
#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_c0caf0_System.h"

struct Unk_13c7f70_Place;
Unk_13c7f70_Place Unk_13c9150(Unk_239a418_Ref<Unk_b33500> system,
                              const s64& name,
                              Unk_239a418_Ref<Unk_239a418> object);
using Unk_13c9150_Call = float32x4_t (*)(void*, void*);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

// 0x71013c9280 (Shield 0x71013c92b0)
float32x4_t Unk_13c9280(f32 y, f32 x, void* id) {
    auto system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    float32x4_t pos;
    float32x4_t offset;
    {
        auto object = Unk_13f1360_FindRef(*static_cast<s64*>(id));
        // The position lookup receives the captured system pointer by address.
        Unk_b33500* captured = system.m_ptr;
        Unk_239a418_Ref<Unk_b33500> held(captured);
        {
            Unk_239a418_Ref<Unk_13f1360_Object> target(object);
            pos = reinterpret_cast<Unk_13c9150_Call>(Unk_13c9150)(&captured, id);
        }
        if (held.m_ptr) {
            held.Clear();
            captured = nullptr;
        }
        auto rotation = Unk_972c70(y * 3.14159274f / 180.0f, x * 3.14159274f / 180.0f, 0.0f);
        auto direction = Unk_Rotate(float32x4_t{0.0f, 0.0f, 100.0f, 0.0f}, rotation);
        offset = Unk_Rotate(direction, object.m_ptr->field_a0);
    }
    return pos + offset;
}
