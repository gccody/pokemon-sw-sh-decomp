// Scope: common
// The start of a step that looks an object up among the camp's (1202cc0): what's found is
// kept at +0xa8, and there must be one. The camera then turns to it (1203ea0). Placeholder names:
// rename once the class is known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_d0c0.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_27e9f48> Unk_Lock<Unk_27e9f48>(Unk_239a418_Handle*);

// The callable's four functions.
bool Unk_1205490(void* a0, void* a1) __attribute__((visibility("hidden")));
void Unk_1205500_update() __attribute__((visibility("hidden")));
struct Unk_1205510;
struct Unk_1205510_arg1;
void Unk_1205510_set(const Unk_1205510* a0, Unk_1205510_arg1* a1)
    __attribute__((visibility("hidden")));
struct Unk_1205520;
struct Unk_1205520_arg1;
void Unk_1205520_set(const Unk_1205520* a0, Unk_1205520_arg1* a1)
    __attribute__((visibility("hidden")));

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// The camp's camera.
struct Unk_1203ea0_Angles {
    u8 _0[0xd0];
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1203ea0_Angles, field_d0, 0xd0);
struct Unk_1203ea0_Views {
    u8 _0[0xa0];
    Unk_1203ea0_Angles* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1203ea0_Views, field_a0, 0xa0);
struct Unk_1203ea0_Camera {
    u8 _0[0x1a8];
    Unk_1203ea0_Views* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1203ea0_Camera, field_1a8, 0x1a8);
struct Unk_1203ea0_Camp {
    u8 _0[0x350];
    Unk_239a418* field_350;
};
PKMN_OFFSET_ASSERT(Unk_1203ea0_Camp, field_350, 0x350);
struct Unk_1202cc0_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1202cc0_Owner, field_60, 0x60);

struct Unk_1202cc0_Self {
    u8 _0[0x68];
    Unk_1202cc0_Owner* field_68;
    u8 _70[0x30];
    u64 field_a0;  // the step
    void* field_a8;
    f32 field_b0;  // its time
    f32 field_b4;  // the angle it starts from
};
PKMN_OFFSET_ASSERT(Unk_1202cc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1202cc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1202cc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1202cc0_Self, field_b4, 0xb4);

// Made where it's passed.
inline Unk_23d4470_Callable Unk_1202cc0_Callable(Unk_1202cc0_Self* self) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<Unk_1202cc0_Self**>(callable.field_20) = self;
    callable.field_0 = reinterpret_cast<u64>(&Unk_1205490);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1205500_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_1205510_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_1205520_set);
    return callable;
}

Unk_239a418_Ref<Unk_239a418> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);
void Unk_11bf860(void* self);
extern void* Unk_27ea710;

// 0x7101202cc0
void Unk_1202cc0(void* a0) {
    Unk_1202cc0_Self* self = static_cast<Unk_1202cc0_Self*>(a0);
    Unk_11bf860(self);
    Unk_115b4a0(Unk_LockHandle<Unk_27e9f48>(static_cast<Unk_239a418_Handle*>(Unk_27ea710)).m_ptr,
                Unk_1202cc0_Callable(self));
    if (self->field_a8 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
}

struct Unk_11365d0;
struct Unk_115ca50;
u8* Unk_11365d0_getField450Ptr(Unk_11365d0* self);
void Unk_116f1d0(void* self, u32 kind);
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);
void Unk_115ca50_set(Unk_115ca50* self, s32 kind, bool now);
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);

inline f32 Unk_1203ea0_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
// The camera, kept while it's used.
class Unk_1203ea0_CameraRef {
public:
    explicit Unk_1203ea0_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_1203ea0_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    Unk_1203ea0_Camera* Get() const { return reinterpret_cast<Unk_1203ea0_Camera*>(m_ptr); }

    Unk_239a418* m_ptr;
};
inline Unk_1203ea0_Camp* Unk_1203ea0_FindCamp(const Unk_1202cc0_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_1203ea0_Camp*>(
        Unk_DynamicCast<Unk_241cb78>(self->field_68->field_60));
}
inline void Unk_1203ea0_Next(Unk_1202cc0_Self* self) {
    self->field_b0 = 0.0f;
    ++self->field_a0;
}

// 0x7101203ea0
bool Unk_1203ea0(void* a0) {
    Unk_1202cc0_Self* self = static_cast<Unk_1202cc0_Self*>(a0);
    Unk_1203ea0_Camp* camp = Unk_1203ea0_FindCamp(self);
    switch (static_cast<u32>(self->field_a0)) {
        case 0:
            if (self->field_b0 > 1.5f)
                Unk_1203ea0_Next(self);
            break;
        case 1:
            Unk_116f1d0(Unk_11365d0_getField450Ptr(static_cast<Unk_11365d0*>(self->field_a8)), 7);
            Unk_1129060("@Play_Camp_Zoom_Appear", static_cast<Unk_239a418*>(self->field_a8));
            ++self->field_a0;
            // fall through
        case 2:
            if (self->field_b0 > 0.7f)
                Unk_1203ea0_Next(self);
            break;
        case 3: {
            const f32 rate = self->field_b0 / 1.15f;
            const f32 angle = Unk_1203ea0_Lerp(self->field_b4, 0.62831855f, Unk_23c1e98[15](rate));
            Unk_1203ea0_CameraRef(camp->field_350).Get()->field_1a8->field_a0->field_d0 = angle;
            Unk_115ca50_set(
                reinterpret_cast<Unk_115ca50*>(
                    Unk_LockHandle<Unk_27e9f48>(static_cast<Unk_239a418_Handle*>(Unk_27ea710))
                        .m_ptr),
                4, true);
            if (self->field_b0 > 1.15f)
                Unk_1203ea0_Next(self);
            break;
        }
        case 4:
            return true;
    }
    self->field_b0 += 1.0f / 30.0f;
    return false;
}
