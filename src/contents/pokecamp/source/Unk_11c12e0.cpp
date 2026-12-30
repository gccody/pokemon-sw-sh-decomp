// Scope: common
// The player stops, and the camera of the camp goes back to its default settings
// (0x71011c12e0). Placeholder names: rename once the classes are known.
#include <nn/util.h>
#include <types.h>

#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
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
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;
class Unk_115bfb0;
void Unk_115bfb0_set(Unk_115bfb0* self, bool value);
void Unk_115bfd0(void* self);
void Unk_631990(void*, void*);

namespace {
struct Unk_11c12e0_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c12e0_Self, field_68, 0x68);

struct Unk_11c12e0_View {
    u8 _0[0x100];
    Unk_239e300_Vector field_100;
    Unk_239e300_Vector field_110;
    Unk_239e300_Vector field_120;
};
PKMN_OFFSET_ASSERT(Unk_11c12e0_View, field_120, 0x120);
struct Unk_11c12e0_Camera {
    u8 _0[0x1a8];
    Unk_11c12e0_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_11c12e0_Camera, field_1a8, 0x1a8);

// The camera, kept while it's used.
class Unk_11c12e0_CameraRef {
public:
    explicit Unk_11c12e0_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_11c12e0_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    Unk_11c12e0_View* View() const {
        return reinterpret_cast<const Unk_11c12e0_Camera*>(m_ptr)->field_1a8;
    }
    Unk_239a418* m_ptr;
};

inline Unk_239a418_Ref<Unk_27e9f48> Unk_11c12e0_Player() {
    return Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
}
inline Unk_239a418* Unk_11c12e0_CameraOf(const Unk_11c12e0_Self* self) {
    return Unk_DynamicCast<Unk_241cb78>(Unk_HandleObject(self->field_68))->field_350;
}
}  // namespace

// 0x71011c12e0
void Unk_11c12e0(void* a0) {
    Unk_11c12e0_Self* self = static_cast<Unk_11c12e0_Self*>(a0);
    Unk_115bfb0_set(reinterpret_cast<Unk_115bfb0*>(Unk_11c12e0_Player().m_ptr), false);
    Unk_115bfd0(Unk_11c12e0_Player().m_ptr);
    Unk_239e300_Data settings;
    settings.field_20 = 1;
    settings.field_24 = 16.0f;
    settings.field_28 = 600000.0f;
    settings.field_2c = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 36.0f;
    settings.field_30 = Unk_239e300_Vector(0.0f, 0.0f, 0.0f, 0.0f);
    settings.field_50 = Unk_ConstantAs<Unk_239e300_Vector>(Unk_1f07b10);
    Unk_631990(Unk_11c12e0_CameraRef(Unk_11c12e0_CameraOf(self)).m_ptr, &settings);
    Unk_11c12e0_CameraRef(Unk_11c12e0_CameraOf(self)).View()->field_100 =
        Unk_239e300_Vector(0.0f, 0.0f, 0.0f, 0.0f);
    Unk_11c12e0_CameraRef(Unk_11c12e0_CameraOf(self)).View()->field_120 =
        Unk_ConstantAs<Unk_239e300_Vector>(Unk_1f07bd0);
}
