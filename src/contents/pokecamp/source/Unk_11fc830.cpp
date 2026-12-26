// Scope: common
// How the camera of the camp turns to someone when a scene starts.
// Placeholder names: rename once the classes are known.
#include <cmath>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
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
float32x4_t Unk_115b870(void* self);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

// What the camera shows, from where and how.
struct Unk_11fc830_Lens {
    u8 _0[0xd0];
    f32 field_d0;  // the angle
};
struct Unk_11fc830_View {
    u8 _0[0xa0];
    Unk_11fc830_Lens* field_a0;
    u8 _a8[0x48];
    float32x4_t field_f0;   // its place
    float32x4_t field_100;  // from there
    float32x4_t field_110;  // its rotation
};
PKMN_OFFSET_ASSERT(Unk_11fc830_View, field_110, 0x110);
struct Unk_11fc830_Camera {
    u8 _0[0x1a8];
    Unk_11fc830_View* field_1a8;
};
struct Unk_11fc830_Camp {
    u8 _0[0x350];
    Unk_239a418* field_350;
};
PKMN_OFFSET_ASSERT(Unk_11fc830_Camp, field_350, 0x350);

struct Unk_11fc830_Self {
    Unk_11fc830_Camp* Unk_FindCamp() const {
        Unk_239a418_Handle* handle = field_68.m_ptr;
        if (handle == nullptr)
            return nullptr;
        return reinterpret_cast<Unk_11fc830_Camp*>(
            Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_11fc830_Self, field_80, 0x80);

// The camera, kept while it's used.
class Unk_11fc830_CameraRef {
public:
    explicit Unk_11fc830_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_11fc830_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    Unk_11fc830_View* View() const {
        return reinterpret_cast<const Unk_11fc830_Camera*>(m_ptr)->field_1a8;
    }
    Unk_239a418* m_ptr;
};

// The rotation that turns z to `way`.
inline float32x4_t Unk_11fc830_Facing(float32x4_t way) {
    const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
    const float32x4_t front = Unk_Normalize(way);
    const float32x4_t side = Unk_Normalize(Unk_Cross(up, front));
    return Unk_RotationOfAxes(side, Unk_Normalize(Unk_Cross(front, side)), front);
}
inline void Unk_11fc830_SetAngle(const Unk_11fc830_Camp* camp, f32 angle) {
    Unk_11fc830_CameraRef camera(camp->field_350);
    camera.View()->field_a0->field_d0 = angle;
}

// 0x71011fc830: the player stops, and the camera goes above it and looks at the other one, near
// enough to show 75 to each side.
void Unk_11fc830(Unk_11fc830_Self* self) {
    Unk_239a418_Ref<Unk_27e9f48> player = Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
    Unk_115bfb0_set(reinterpret_cast<Unk_115bfb0*>(player.m_ptr), false);
    Unk_115bfd0(player.m_ptr);
    Unk_11fc830_Camp* camp = self->Unk_FindCamp();
    Unk_11fc830_CameraRef camera(camp->field_350);
    const float32x4_t above = {0.0f, 130.0f, 0.0f, 0.0f};
    camera.View()->field_f0 =
        vaddq_f32(Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(player.m_ptr)).v, above);
    const float32x4_t from = vaddq_f32(camera.View()->field_100, camera.View()->field_f0);
    const float32x4_t way = vsubq_f32(Unk_115b870(self->field_80), from);
    const float32x4_t facing = Unk_11fc830_Facing(way);
    camera.View()->field_110 = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), facing);
    Unk_11fc830_SetAngle(camp, std::fabs(atan2f(75.0f, Unk_Length(way))));
}
