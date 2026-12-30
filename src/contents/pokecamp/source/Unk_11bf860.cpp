// Scope: common
// How the camp starts its state "Set_State_Camp_Playground" (0x71011bf860): the camera is put above
// the player and turned with it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27d8f98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_241b428 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
// The player (or what stands for them).
class Unk_27e9f48 : public Unk_241b428 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

struct Unk_11bf860_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
class Unk_241b710_Self;
const Unk_11bf860_Vector& Unk_112ea00(Unk_241b710_Self* self);  // the place
const Unk_11bf860_Vector& Unk_112e830(Unk_241b710_Self* self);  // the rotation
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
void Unk_1128e20(void* event);

// What the camera shows, from where and how.
struct Unk_11bf860_Lens {
    u8 _0[0xd0];
    f32 field_d0;  // the angle
};
PKMN_OFFSET_ASSERT(Unk_11bf860_Lens, field_d0, 0xd0);
struct Unk_11bf860_View {
    u8 _0[0xa0];
    Unk_11bf860_Lens* field_a0;
    u8 _a8[0x48];
    float32x4_t field_f0;   // its place
    float32x4_t field_100;  // from there
    float32x4_t field_110;  // its rotation
};
PKMN_OFFSET_ASSERT(Unk_11bf860_View, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11bf860_View, field_110, 0x110);
struct Unk_11bf860_Camera {
    u8 _0[0x1a8];
    Unk_11bf860_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_11bf860_Camera, field_1a8, 0x1a8);
struct Unk_11bf860_Camp {
    u8 _0[0x78];
    u32 field_78;
    u8 _7c[0x350 - 0x7c];
    Unk_239a418* field_350;
};
PKMN_OFFSET_ASSERT(Unk_11bf860_Camp, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11bf860_Camp, field_350, 0x350);
struct Unk_11bf860_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_11bf860_Self, field_68, 0x68);

inline Unk_11bf860_Camp* Unk_11bf860_CampOf(const Unk_11bf860_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_11bf860_Camp*>(
        Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
}

// The camera, kept while it's used.
class Unk_11bf860_CameraRef {
public:
    explicit Unk_11bf860_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_11bf860_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    Unk_11bf860_View* View() const {
        return reinterpret_cast<const Unk_11bf860_Camera*>(m_ptr)->field_1a8;
    }
    Unk_239a418* m_ptr;
};

inline Unk_239a418_Ref<Unk_27e9f48> Unk_11bf860_Player() {
    return Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
}

// 0x71011bf860
void Unk_11bf860(void* a0) {
    Unk_11bf860_Camp* camp = Unk_11bf860_CampOf(static_cast<const Unk_11bf860_Self*>(a0));
    const float32x4_t place =
        Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(Unk_11bf860_Player().m_ptr)).v;
    const float32x4_t rotation =
        Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(Unk_11bf860_Player().m_ptr)).v;
    Unk_11bf860_CameraRef(camp->field_350).View()->field_f0 = float32x4_t{0.0f, 80.0f, 0.0f, 0.0f};
    {
        Unk_11bf860_CameraRef camera(camp->field_350);
        camera.View()->field_110 = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), rotation);
    }
    Unk_11bf860_CameraRef(camp->field_350).View()->field_100 = place;
    Unk_11bf860_CameraRef(camp->field_350).View()->field_a0->field_d0 = 0.5969026f;
    camp->field_78 = 3;
    Unk_5cfaf0_Name name("Set_State_Camp_Playground");
    Unk_1128e20(&name);
}
