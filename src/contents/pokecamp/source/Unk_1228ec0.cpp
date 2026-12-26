// Scope: common
// The camp's end: once none of its objects is busy and the screen is dark, it goes to its last
// step and says so. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_23d4470.h"

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// An object of the camp's that finds the one of its objects a callable is true for.
class Unk_1158640_Owner : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_1158640(const Unk_23d4470_Callable& callable);
};
struct Unk_1228ec0_Camp {
    u8 _0[0x60];
    Unk_1127d00_Owner* field_60;
    u8 _68[0x10];
    u32 field_78;  // its step
    u8 _7c[0x2dc];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_1228ec0_Camp, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1228ec0_Camp, field_358, 0x358);
struct Unk_1228ec0_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x44c];
    bool field_4bc;  // whether the screen goes dark
    u8 _4bd[0x13];
    Unk_23d4470_Callable field_4d0;  // what it does each frame
};
PKMN_OFFSET_ASSERT(Unk_1228ec0_Self, field_4bc, 0x4bc);
PKMN_OFFSET_ASSERT(Unk_1228ec0_Self, field_4d0, 0x4d0);

extern u64 Unk_24ba638;
bool Unk_c44310(u64 fade, u32 index);

// The functions of the callable that tells whether an object is busy.
struct Unk_122b620_arg1;
u32 Unk_122b620_call(void* storage, const Unk_122b620_arg1* object)
    __attribute__((visibility("hidden")));
void Unk_122b640_update() __attribute__((visibility("hidden")));
void Unk_122b650_update() __attribute__((visibility("hidden")));
void Unk_122b660_update() __attribute__((visibility("hidden")));
// The functions of a callable that calls another one.
struct Unk_SceneRef;
struct Unk_1146890;
struct Unk_1146890_arg1;
struct Unk_11468a0;
struct Unk_11468a0_arg1;
bool Unk_1146640(void* storage, Unk_SceneRef* object);
void Unk_11467f0_update();
void Unk_1146890_set(const Unk_1146890* self, Unk_1146890_arg1* value);
void Unk_11468a0_set(const Unk_11468a0* self, Unk_11468a0_arg1* value);

class Unk_122b620_Callable : public Unk_23d4470_Callable {
public:
    Unk_122b620_Callable() {
        field_0 = reinterpret_cast<u64>(&Unk_122b620_call);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_122b640_update);
        field_10 = reinterpret_cast<u64>(&Unk_122b650_update);
        field_18 = reinterpret_cast<u64>(&Unk_122b660_update);
    }
};
class Unk_1146640_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_1146640_Callable(const Unk_23d4470_Callable& target) {
        *reinterpret_cast<const Unk_23d4470_Callable**>(field_20) = &target;
        field_0 = reinterpret_cast<u64>(&Unk_1146640);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11467f0_update);
        field_10 = reinterpret_cast<u64>(&Unk_1146890_set);
        field_18 = reinterpret_cast<u64>(&Unk_11468a0_set);
    }
};
inline Unk_239a418_Ref<Unk_239a418> Unk_1228ec0_Find(Unk_1158640_Owner* owner,
                                                     const Unk_23d4470_Callable& callable) {
    return owner->Unk_1158640(Unk_1146640_Callable(callable));
}

// The camp, if it's there.
inline Unk_1228ec0_Camp* Unk_1228ec0_CampOf(const Unk_1228ec0_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_1228ec0_Camp*>(
        Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
}
inline Unk_241cb78* Unk_1228ec0_FindCamp(const Unk_1228ec0_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// 0x7101228ec0
void Unk_1228ec0(void* a0) {
    Unk_1228ec0_Self* self = static_cast<Unk_1228ec0_Self*>(a0);
    Unk_1228ec0_Camp* camp = Unk_1228ec0_CampOf(self);
    Unk_239a418_Ref<Unk_239a418> busy = Unk_1228ec0_Find(
        Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr, Unk_122b620_Callable());
    if (busy.m_ptr != nullptr)
        return;
    if (!self->field_4bc || !Unk_c44310(Unk_24ba638, 0))
        return;
    reinterpret_cast<Unk_1228ec0_Camp*>(Unk_1228ec0_FindCamp(self))->field_78 = 3;
    self->field_4d0.~Unk_23d4470_Callable();
    reinterpret_cast<Unk_1228ec0_Camp*>(Unk_1228ec0_FindCamp(self))
        ->field_60->Unk_Register(0x3f267f527cae8361, false);
}
