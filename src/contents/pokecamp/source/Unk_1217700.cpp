// Scope: common
// How one of the camp's states starts (0x7101217700): what it's made of is told the state and gets
// the camera (0x7101217a80), and the presses are listened to. Placeholder names: rename once the
// classes are known.
#include <float.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "nn/util.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/Unk_d0c0.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_241c218;
class Unk_241f068;
struct Unk_1217700_Camp {
    u8 _0[0x80];
    u32 field_80;
    u8 _84[0x350 - 0x84];
    Unk_239a418* field_350;
};
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_350, 0x350);
struct Unk_1217700_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x78 - 0x70];
    u64 field_78;
    u32 field_80;
    u8 _84[0x90 - 0x84];
    Unk_241c218* field_90;
    Unk_241f068* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_98, 0x98);

// The camera, kept while it's used.
class Unk_1217700_CameraRef {
public:
    explicit Unk_1217700_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    Unk_1217700_CameraRef(const Unk_1217700_CameraRef& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Add(m_ptr);
    }
    Unk_1217700_CameraRef(Unk_1217700_CameraRef&& other) : m_ptr(other.m_ptr) {
        other.m_ptr = nullptr;
    }
    ~Unk_1217700_CameraRef() {
        Unk_239a418* camera = m_ptr;
        if (camera != nullptr) {
            Unk_241c218_Ref::Drop(camera);
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};

// What the listener stores: a member function with the object it's called on.
struct Unk_121f8d0 {
    void* field_0;
    void (*field_8)(void*, void*, u32);
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_121f8d0, 0x18);
// Copies it: it's copied here, so it has to be known.
// 0x710121f8d0
inline void Unk_121f8d0_set(const Unk_121f8d0* self, Unk_121f8d0* value) {
    *value = *self;
}

struct Unk_120f9e0;
struct Unk_115bfb0;
struct Unk_11726b0;
struct Unk_ea3d20;
struct Unk_ea5dd0;
struct Unk_121f8f0;
struct Unk_11e25a0_Bound;
struct Unk_11e25a0_Value;
struct Unk_12202f0_Bound;
struct Unk_1220530;
struct Unk_1220530_arg1;
extern Unk_ea3d20* Unk_24ba608;
extern u64 Unk_24ba638;
[[gnu::visibility("hidden")]] extern const Unk_241c218_Pair Unk_27ecfe0;
[[gnu::visibility("hidden")]] extern const Unk_241c218_Pair Unk_27ecff0;
Unk_239a418_Ref<Unk_239a418> Unk_1180360(void* camp);
Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
void Unk_120f9e0_setField70(Unk_120f9e0* self, u64 value);
void Unk_115c230(void* self);
void Unk_115bfb0_set(Unk_115bfb0* self, bool value);
void Unk_115bc10(void* self, u32 value);
void Unk_1217a80(Unk_1217700_Self* self);
void Unk_1217f70(void* self);
void Unk_12180e0(void* self, void* value, u32 number);
u64 Unk_ea3d20_getField160Ptr(Unk_ea3d20* self);
void Unk_ea5dd0_call(const Unk_ea5dd0* self, u32 kind);
void Unk_ea5df0(u64 self, u32 kind, Unk_c6e010_Callable* callable);
void Unk_c43ed0(u64 fade, u32 a1, u32 a2, u32 a3);
void Unk_1128e20(void* event);
void Unk_121f7f0(const Unk_11e25a0_Bound& bound, const Unk_11e25a0_Value& value, const u32& number);
void Unk_121f8c0_update();
void Unk_121f8f0_set(const Unk_121f8f0* self, Unk_121f8f0* value);
void Unk_11726b0_set(Unk_11726b0* self, f32 a1, f32 a2);
void Unk_11726c0(Unk_241c218_Self* self, Unk_241c218_Callable callable);
void Unk_11731a0(Unk_241c218_Self* self,
                 const Unk_241c218_Ref& camera,
                 const Unk_241c218_Pair& pair,
                 u32 value);
void* Unk_11b2e00(void* self, void* camera, void* pair);
template <class T>
T* Unk_113d860(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
[[gnu::visibility("hidden")]] void Unk_12202f0(const Unk_12202f0_Bound* bound,
                                               float32x4_t** position,
                                               float32x4_t** rotation);
[[gnu::visibility("hidden")]] void Unk_1220470(Unk_12202f0_Bound* bound);
[[gnu::visibility("hidden")]] void Unk_12204d0(const Unk_12202f0_Bound* self,
                                               Unk_12202f0_Bound* out);
[[gnu::visibility("hidden")]] void Unk_1220530_set(Unk_1220530* self, Unk_1220530_arg1* value);

inline Unk_1217700_Camp* Unk_1217700_CampOf(const Unk_1217700_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_1217700_Camp*>(
        Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
}
inline Unk_239a418* Unk_1217700_Player() {
    return Unk_11f2be0().m_ptr;
}
inline Unk_27771c8* Unk_1217700_Owner(Unk_239a418* object) {
    Unk_239a418_Handle* handle = reinterpret_cast<const Unk_1217700_Self*>(object)->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
inline void Unk_1217700_Listen(u64 events, u32 kind, Unk_c6e010_Callable callable) {
    Unk_ea5df0(events, kind, &callable);
}

// 0x7101217700
void Unk_1217700(Unk_1217700_Self* self) {
    Unk_1217700_Camp* camp = Unk_1217700_CampOf(self);
    Unk_120f9e0_setField70(
        reinterpret_cast<Unk_120f9e0*>(Unk_1180360(Unk_1217700_CampOf(self)).m_ptr),
        reinterpret_cast<u64>(&self->field_78));
    self->field_80 = 0;
    Unk_1217a80(self);
    if (camp->field_80 == 9 || camp->field_80 == 11)
        Unk_115c230(Unk_1217700_Player());
    Unk_115bfb0_set(reinterpret_cast<Unk_115bfb0*>(Unk_1217700_Player()), true);
    Unk_1217f70(self);
    const u64 events = Unk_ea3d20_getField160Ptr(Unk_24ba608);
    Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 1);
    Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 2);
    Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 0);
    Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 3);
    const Unk_c6e010_Callable step(
        Unk_c6e010_Words(&Unk_121f7f0, &Unk_121f8c0_update, &Unk_121f8d0_set, &Unk_121f8f0_set),
        Unk_121f8d0{self, &Unk_12180e0, 0});
    Unk_1217700_Listen(events, 1, step);
    Unk_1217700_Listen(events, 2, step);
    Unk_115bc10(Unk_1217700_Player(), 0);
    Unk_c43ed0(Unk_24ba638, 0, 0, 10);
    Unk_5cfaf0_Name name("Set_State_Camp_Playground");
    Unk_1128e20(&name);
}

inline Unk_241c218_Self* Unk_1217a80_Self(Unk_241c218* target) {
    return reinterpret_cast<Unk_241c218_Self*>(target);
}
// Where the camera looks from, which the callable keeps.
inline Unk_241c218_Callable Unk_1217a80_Follow(Unk_1217700_CameraRef camera) {
    Unk_241c218_Callable result;
    ::new (static_cast<void*>(result.storage)) Unk_1217700_CameraRef(std::move(camera));
    result.header = {reinterpret_cast<u64>(&Unk_12202f0),
                     reinterpret_cast<void (*)(void*)>(&Unk_1220470),
                     reinterpret_cast<void (*)(void*, void*)>(&Unk_12204d0),
                     reinterpret_cast<u64>(&Unk_1220530_set)};
    return result;
}
inline void Unk_1217a80_Set(Unk_241c218* target, Unk_1217700_CameraRef camera) {
    Unk_11731a0(Unk_1217a80_Self(target), reinterpret_cast<const Unk_241c218_Ref&>(camera),
                Unk_27ecfe0, 3);
}
inline void Unk_1217a80_Set(Unk_241f068* target, Unk_1217700_CameraRef camera) {
    Unk_11b2e00(target, &camera, const_cast<Unk_241c218_Pair*>(&Unk_27ecff0));
}

// 0x7101217a80
void Unk_1217a80(Unk_1217700_Self* self) {
    Unk_1217700_Camp* camp = Unk_1217700_CampOf(self);
    {
        const Unk_1217700_CameraRef camera(camp->field_350);
        self->field_90 = Unk_113d860<Unk_241c218>(Unk_1217700_Owner(Unk_1217700_Player()),
                                                  Unk_59bee0_Tag<Unk_241c218>());
        Unk_11726b0_set(reinterpret_cast<Unk_11726b0*>(self->field_90), FLT_MAX,
                        nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 5.0f);
        Unk_11726c0(Unk_1217a80_Self(self->field_90), Unk_1217a80_Follow(camera));
        Unk_1217a80_Set(self->field_90, camera);
    }
    {
        const Unk_1217700_CameraRef camera(camp->field_350);
        self->field_98 = Unk_59bee0<Unk_241f068>(Unk_1217700_Owner(Unk_1217700_Player()),
                                                 Unk_59bee0_Tag<Unk_241f068>());
        Unk_1217a80_Set(self->field_98, camera);
    }
}
