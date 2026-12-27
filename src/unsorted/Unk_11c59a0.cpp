// Scope: common
// Puts a camera of the camp back to its default settings. Placeholder names:
// rename once the classes are known.
#include <nn/util.h>
#include <types.h>

#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1172690.h"

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_239e300_Data.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x350 - 0x60];
    Unk_239a418* field_350;  // the camera
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_350, 0x350);

void Unk_631990(void*, void*);

namespace {
struct Unk_11c59a0_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c59a0_Self, field_68, 0x68);

// The camera, kept while it's used.
class Unk_11c59a0_CameraRef {
public:
    explicit Unk_11c59a0_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_11c59a0_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    Unk_239a418* m_ptr;
};

}  // namespace

// 0x71011c59a0
void Unk_11c59a0(void* a0) {
    Unk_11c59a0_Self* self = static_cast<Unk_11c59a0_Self*>(a0);
    Unk_239e300_Data settings;
    settings.field_20 = 0;
    settings.field_24 = 16.0f;
    settings.field_28 = 600000.0f;
    settings.field_2c = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 36.0f;
    settings.field_30 = Unk_239e300_Vector(0.0f, 0.0f, 0.0f, 0.0f);
    settings.field_50 = Unk_ConstantAs<Unk_239e300_Vector>(Unk_1f07b10);
    Unk_11c59a0_CameraRef camera(
        Unk_DynamicCast<Unk_241cb78>(Unk_HandleObject(self->field_68))->field_350);
    Unk_631990(camera.m_ptr, &settings);
}
