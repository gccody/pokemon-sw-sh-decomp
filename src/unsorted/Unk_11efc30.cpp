// Scope: common
// Sets the camp screen's direction: the camera looks at the camp from that side, or moves off for
// none. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <new>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "gflib3/Unk_VectorMath.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char* condition,
                            const char* function,
                            const char* file,
                            int line);
}
}  // namespace diag
}  // namespace nn

template <typename>
struct Unk_59bee0_Tag {};
class Unk_24206e8;
struct Unk_27771c8;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

struct Unk_68d910;
struct Unk_68d910_arg1;
void Unk_68d630(void* effect, void* name);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
void Unk_68d950(void* effect, bool visible);

// The functions of the callables.
struct Unk_11f1680;
struct Unk_11f1680_arg1;
struct Unk_11f1690;
struct Unk_11f1690_arg1;
struct Unk_11f16f0;
struct Unk_11f16f0_arg1;
struct Unk_11f1700;
struct Unk_11f1700_arg1;
struct Unk_11f1960;
struct Unk_11f1960_arg1;
struct Unk_11f1970;
struct Unk_11f1970_arg1;
#pragma GCC visibility push(hidden)
void Unk_11f1570(void*);
void Unk_11f1630_update();
void Unk_11f1680_set(const Unk_11f1680*, Unk_11f1680_arg1*);
void Unk_11f1690_set(const Unk_11f1690*, Unk_11f1690_arg1*);
void Unk_11f16a0(void*);
void Unk_11f16e0_update();
void Unk_11f16f0_set(const Unk_11f16f0*, Unk_11f16f0_arg1*);
void Unk_11f1700_set(const Unk_11f1700*, Unk_11f1700_arg1*);
void Unk_11f1710(void*);
void Unk_11f1840_update();
void Unk_11f1960_set(const Unk_11f1960*, Unk_11f1960_arg1*);
void Unk_11f1970_set(const Unk_11f1970*, Unk_11f1970_arg1*);
#pragma GCC visibility pop

namespace {

// A callable that is a member.
struct Unk_11efc30_Callable {
    struct Functions {
        u64 field_0;
        void (*field_8)(void*);
        u64 field_10;
        u64 field_18;
    };

    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    void Set(Call call, Destroy destroy, Copy copy, Move move, const T& captures) {
        if (void (*old)(void*) = field_0.field_8) {
            field_0 = Functions();
            old(field_20);
        }
        new (field_20) T(captures);
        field_0.field_0 = reinterpret_cast<u64>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_0.field_10 = reinterpret_cast<u64>(copy);
        field_0.field_18 = reinterpret_cast<u64>(move);
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_11efc30_Callable, 0x80);

struct alignas(16) Unk_11efc30_Vector {
    f32 x, y, z, w;
};

struct Unk_11efc30_Place {
    u8 _0[0xc0];
    float32x4_t field_c0;         // the way it looks
    float32x4_t field_d0;         // its up
    Unk_11efc30_Vector field_e0;  // what it looks at
    Unk_11efc30_Vector field_f0;  // where it is
    u8 _100[0x10];
    float32x4_t field_110;  // its rotation
};
PKMN_OFFSET_ASSERT(Unk_11efc30_Place, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Place, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Place, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Place, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Place, field_110, 0x110);

struct Unk_11efc30_Camera {
    u8 _0[0x1a8];
    Unk_11efc30_Place* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_11efc30_Camera, field_1a8, 0x1a8);

struct Unk_11efc30_Move {
    u8 _0[0x200];
    bool field_200;
    u32 field_204;
    Unk_11efc30_Vector field_210;
    Unk_11efc30_Vector field_220;
    f32 field_230[2];
    alignas(16) u8 _240[0x80];
    Unk_23c4ef0_Callable field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_11efc30_Move, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11efc30_Move, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_11efc30_Move, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11efc30_Move, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11efc30_Move, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_11efc30_Move, field_2c0, 0x2c0);

struct Unk_11efc30_Self {
    u8 _0[0x1a0];
    u8 field_1a0[0x110];
    u8 field_2b0[0x110];
    u8 field_3c0[0x228];
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    u8 _600[0x8];
    Unk_27771c8* field_608;
    u8 _610[0x220];
    Unk_11efc30_Camera* field_830;
    u8 _838[0x18];
    Unk_11efc30_Callable field_850;
    u32 field_8d0;
    u8 _8d4[0xfa4 - 0x8d4];
    s32 field_fa4;
    f32 field_fa8;
    Unk_11efc30_Callable field_fb0;
};
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_fa4, 0xfa4);
PKMN_OFFSET_ASSERT(Unk_11efc30_Self, field_fb0, 0xfb0);

const Unk_11efc30_Vector Unk_1f2f3b0 = {0.0f, 0.0f, 0.0f, 0.0f};
// What the camera looks at.
const Unk_11efc30_Vector Unk_1b13790 = {20000.0f, 700.0f, 20000.0f, 0.0f};
// Where the camera is for each side.
const Unk_11efc30_Vector Unk_1f2f3c0[] = {
    {0.0f, 350.0f, 130.0f, 0.0f},
    {0.0f, 350.0f, -130.0f, 0.0f},
    {-130.0f, 350.0f, 0.0f, 0.0f},
    {130.0f, 350.0f, 0.0f, 0.0f},
};

}  // namespace

// 0x71011efc30
void Unk_11efc30(void* a0, u32 kind) {
    Unk_11efc30_Self* self = static_cast<Unk_11efc30_Self*>(a0);
    if (kind == 2 || self->field_830 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_8d0 = kind;
    Unk_68d630(self->field_5f8, self->field_3c0);
    if (self->field_8d0 != 0) {
        const Unk_11efc30_Vector target = {20000.0f, 85.0f, 20000.0f, 0.0f};
        Unk_11efc30_Place* place = self->field_830->field_1a8;
        place->field_f0 = Unk_1f2f3c0[self->field_fa4];
        float32x4_t way =
            Unk_Normalize(reinterpret_cast<const float32x4_t&>(Unk_1b13790) -
                          reinterpret_cast<const float32x4_t&>(Unk_1f2f3c0[self->field_fa4]));
        float32x4_t side = Unk_Cross(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, way);
        float32x4_t up = Unk_Cross(float32x4_t{0.0f, 0.0f, 0.0f, 0.0f} - side, way);
        self->field_830->field_1a8->field_110 = Unk_RotationOfAxes(side, up, way);
        self->field_830->field_1a8->field_e0 = target;
        self->field_830->field_1a8->field_d0 = up;
        self->field_830->field_1a8->field_c0 = way;
        Unk_68d630(self->field_5e8, self->field_1a0);
        Unk_68d910_set(static_cast<Unk_68d910*>(self->field_5e8),
                       reinterpret_cast<const Unk_68d910_arg1*>(&Unk_1f2f3b0));
        Unk_68d630(self->field_5f0, self->field_2b0);
        Unk_68d950(self->field_5f0, true);
        const Unk_59bee0_Tag<Unk_24206e8> tag = {};
        Unk_11efc30_Move* move =
            reinterpret_cast<Unk_11efc30_Move*>(Unk_59bee0<Unk_24206e8>(self->field_608, tag));
        move->field_204 = 7;
        move->field_210 = Unk_1b13790;
        move->field_220 = target;
        move->field_230[0] = 0.6f;
        move->field_230[1] = 2.2f;
        move->field_200 = true;
        self->field_850.Set(&Unk_11f16a0, &Unk_11f16e0_update, &Unk_11f16f0_set, &Unk_11f1700_set,
                            Unk_Captures<Unk_11efc30_Self*>{self});
        move->field_2c0 =
            Unk_23c4ef0_Callable(&Unk_11f1710, &Unk_11f1840_update, &Unk_11f1960_set,
                                 &Unk_11f1970_set, Unk_Captures<Unk_11efc30_Self*>{self});
    } else {
        self->field_fa8 = 0.6f;
        self->field_fb0.Set(&Unk_11f1570, &Unk_11f1630_update, &Unk_11f1680_set, &Unk_11f1690_set,
                            Unk_Captures<Unk_11efc30_Self*>{self});
    }
}
