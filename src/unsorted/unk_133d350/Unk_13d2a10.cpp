// Scope: common
//
// The constructor of Unk_2435be0, a request on Unk_2434918
// (src/unsorted/unk_133d350/Unk_2434918.h) that turns one field object to another: handles
// to both, a turn of the body by 45 degrees first when a person stands sideways to the
// target, and the angle it has now, in [0, 360], where the script reads it.
#include <math.h>

#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_TextName.h"
#include "unsorted/unk_133d350/Unk_2434918.h"

namespace nn {
namespace util {
namespace detail {
extern const float FloatPi;
extern const float FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

// Constant between translation units (0x7101f24998).
extern const f32 Unk_1f24998;

bool Unk_13d0ec0(void* type);

// A field object, as the manager's list holds them.
class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();  // gone: skipped when looking objects up

    // The object, or null when it isn't one of these: through its +0x50 interface.
    Unk_23dcdd0* Unk_AsKind() {
        Unk_239a498* object = this;
        return Unk_13d0ec0(const_cast<Unk_239a418_Type*>(object->vf_type()))
                   ? static_cast<Unk_23dcdd0*>(object)
                   : nullptr;
    }

    u8 _60[0x140];
    s64 field_1a0;
    u8 _1a8[0x4f2];
    bool field_69a;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_69a, 0x69a);
struct Unk_27d6158_Object {
    u8 _0[0xb0];
    std::vector<Unk_23dcdd0*> field_b0;
};
extern Unk_27d6158_Object* Unk_27d6158;

bool Unk_13d0ec0(void* type);
// The first object of the id that isn't gone.
inline Unk_239a418_Ref<Unk_23dcdd0> Unk_Find(const s64& id) {
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_23dcdd0* found = object->Unk_AsKind();
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return Unk_239a418_Ref<Unk_23dcdd0>(found);
    }
    return Unk_239a418_Ref<Unk_23dcdd0>(nullptr);
}
using Unk_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

Unk_23dcdd0* Unk_d25bd0();
f32 Unk_d29160(void* a0, void* a1);
u32 Unk_d22ce0(void* a0, void* name);
inline f32 Unk_ToDegree(f32 angle) {
    return angle * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
}
inline f32 Unk_Angle(const Unk_Handle& a, const Unk_Handle& b) {
    return Unk_d29160(const_cast<Unk_Handle*>(&a), const_cast<Unk_Handle*>(&b));
}

struct Unk_13ce3d0_Request {
    u64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_28, 0x28);
void Unk_13ce3d0(void* self, void* request);
struct Unk_2435b08_118 {
    u8 _0[0x338];
    u64 field_338;
};
struct __attribute__((packed)) Unk_2435b08_100 {
    u8 _0[0x84];
    Unk_2435b08_118* field_84;
};
struct Unk_2435b08_Arg {
    Unk_2435b08_100* field_0;
    struct {
        u64 field_8;
        bool field_10;
    } field_8;
};

class Unk_2435b08 : public Unk_2434918 {
public:
    Unk_2435b08(u64 arg1, void* arg2, void* arg3);
    ~Unk_2435b08() override;
    bool Unk_13d1cd0();

    Unk_2435b08_Arg field_100;
    Unk_2435b08_118* field_118;
    u64 field_120 = 0;
    bool field_128 = false;
    f32 field_12c = 0;
    f32 field_130 = 0;
    bool field_134 = false;
    bool field_135 = false;
    f32 field_138 = 0;
    Unk_Handle field_140;
    Unk_Handle field_148;
};
PKMN_OFFSET_ASSERT(Unk_2435b08, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_135, 0x135);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_148, 0x148);

struct alignas(16) Unk_13bd600_Vector {
    u64 field_0, field_8;
};
f32 Unk_d28e50(const long& a, const long& b);
void* Unk_d201e0(void* handle);
void* Unk_d1ffe0(void* handle);
f32 Unk_d1fb50(const Unk_13bd600_Vector& a, const Unk_13bd600_Vector& b);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
struct Unk_13ce3e0_Request {
    u64 field_0;
    s64 field_8;
    f64 field_10;
    u64 field_18;
    s64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13ce3e0_Request, field_30, 0x30);
void Unk_13ce3e0(void* self, void* request);
struct Unk_2435be0_128 {
    u8 _0[0x328];
    u64 field_328;
};
struct __attribute__((packed)) Unk_2435be0_100 {
    u8 _0[0x84];
    Unk_2435be0_128* field_84;
};
struct Unk_2435be0_Arg {
    Unk_2435be0_100* field_0;
    struct {
        s64 field_8;
        s64 field_10;
        bool field_18;
        bool field_19;
        u64 field_20;
    } field_8;
};
class Unk_2435be0 : public Unk_2434918 {
public:
    Unk_2435be0(u64 arg1, void* arg2, void* arg3);
    ~Unk_2435be0() override;

    Unk_2435be0_Arg field_100;
    Unk_2435be0_128* field_128;
    bool field_130 = false;
    f32 field_134 = 0;
    f32 field_138 = 0;
    bool field_13c = false;
    Unk_Handle field_140;
    Unk_Handle field_148;
};
PKMN_OFFSET_ASSERT(Unk_2435be0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_148, 0x148);
inline Unk_13bd600_Vector Unk_Rotation(Unk_Handle handle) {
    return *static_cast<const Unk_13bd600_Vector*>(Unk_d201e0(&handle));
}
inline Unk_13bd600_Vector Unk_Position(Unk_Handle handle) {
    return *static_cast<const Unk_13bd600_Vector*>(Unk_d1ffe0(&handle));
}

inline void Unk_Turn(const Unk_2435be0_Arg& arg) {
    Unk_13ce3d0_Request request = {0, arg.field_8.field_8, arg.field_8.field_10, -1, 1, 1};
    Unk_13ce3d0(arg.field_0, &request);
}

// 0x71013d2a10
Unk_2435be0::Unk_2435be0(u64 arg1, void* arg2, void* arg3)
    : Unk_2434918(arg1, static_cast<const u64*>(arg2)),
      field_100(*static_cast<const Unk_2435be0_Arg*>(arg3)) {
    field_128 = field_100.field_0->field_84;
    field_140 = Unk_Find(field_100.field_8.field_8).Get()->vf2();
    field_148 = Unk_Find(field_100.field_8.field_10).Get()->vf2();
    if (fabsf(Unk_ToDegree(Unk_d28e50(field_100.field_8.field_8, field_100.field_8.field_10))) <
        30.0f)
        field_100.field_8.field_18 = false;
    Unk_13bd600_Vector rotation = Unk_Rotation(field_140);
    float32x4_t euler = Unk_9733f0(rotation);
    f32 angle = vgetq_lane_f32(euler, 1) * 180.0f / 3.1415927f;
    if (Unk_d22ce0(&field_140, &const_cast<Unk_5cfaf0_Name&>(Unk_TextName("fi_npc_type").Name())) ==
        2)
        field_130 = true;
    if (field_100.field_8.field_19) {
        if (field_130) {
            Unk_13bd600_Vector a = Unk_Position(field_140);
            Unk_13bd600_Vector b = Unk_Position(field_148);
            f32 turn = Unk_d1fb50(a, b) * 180.0f / 3.1415927f - angle;
            if (turn < 0.0f)
                turn += 360.0f;
            if (turn >= 360.0f)
                turn -= 360.0f;
            if (turn > 0.0f && turn < 90.0f) {
                Unk_13ce3e0_Request request = {0, field_100.field_8.field_8, 45.0, 0, -1, 1, 1};
                Unk_13ce3e0(field_100.field_0, &request);
            } else if (turn > 270.0f && turn < 360.0f) {
                Unk_13ce3e0_Request request = {0, field_100.field_8.field_8, -45.0, 0, -1, 1, 1};
                Unk_13ce3e0(field_100.field_0, &request);
            } else {
                Unk_Turn(field_100);
            }
        } else {
            Unk_Turn(field_100);
        }
    }
    while (angle < 0.0f)
        angle += 360.0f;
    while (angle > 360.0f)
        angle -= 360.0f;
    Unk_2435be0_128* out = field_128;
    out->field_328 = static_cast<u64>(roundf(angle));
}
