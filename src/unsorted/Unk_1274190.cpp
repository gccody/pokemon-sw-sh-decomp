// Scope: common
// What a state of the camp's cooking does while its menu is open: it answers to the names its
// owner lets go of, one after another. Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_1266a80.h"
#include "unsorted/Unk_12769d0.h"
#include "unsorted/Unk_add740_Callable.h"

[[gnu::visibility("hidden")]] void Unk_1275e30_update();
[[gnu::visibility("hidden")]] void Unk_1275e40_update();
[[gnu::visibility("hidden")]] void Unk_1275e50_update();
[[gnu::visibility("hidden")]] void Unk_1275e60_update();
[[gnu::visibility("hidden")]] void Unk_1275e70_update();
[[gnu::visibility("hidden")]] void Unk_1275e80_update();
[[gnu::visibility("hidden")]] void Unk_1275e90_update();
[[gnu::visibility("hidden")]] void Unk_1275ea0_update();
struct Unk_1275f30;
[[gnu::visibility("hidden")]] void Unk_1275f30_call(const Unk_1275f30* self);
[[gnu::visibility("hidden")]] void Unk_1275f40_update();
struct Unk_1275f50;
struct Unk_1275f50_arg1;
[[gnu::visibility("hidden")]] void Unk_1275f50_set(const Unk_1275f50* self,
                                                   Unk_1275f50_arg1* value);
struct Unk_1275f60;
struct Unk_1275f60_arg1;
[[gnu::visibility("hidden")]] void Unk_1275f60_set(const Unk_1275f60* self,
                                                   Unk_1275f60_arg1* value);
[[gnu::visibility("hidden")]] void Unk_1275f70_update();
[[gnu::visibility("hidden")]] void Unk_1275f80_update();
[[gnu::visibility("hidden")]] void Unk_1275f90_update();
[[gnu::visibility("hidden")]] void Unk_1275fa0_update();
struct Unk_1275fb0;
[[gnu::visibility("hidden")]] void Unk_1275fb0_call(const Unk_1275fb0* self);
[[gnu::visibility("hidden")]] void Unk_1275fc0_update();
struct Unk_1275fd0;
struct Unk_1275fd0_arg1;
[[gnu::visibility("hidden")]] void Unk_1275fd0_set(const Unk_1275fd0* self,
                                                   Unk_1275fd0_arg1* value);
struct Unk_1275fe0;
struct Unk_1275fe0_arg1;
[[gnu::visibility("hidden")]] void Unk_1275fe0_set(const Unk_1275fe0* self,
                                                   Unk_1275fe0_arg1* value);
struct Unk_1275ff0;
[[gnu::visibility("hidden")]] void Unk_1275ff0_call(const Unk_1275ff0* self);
[[gnu::visibility("hidden")]] void Unk_1276000_update();
struct Unk_1276010;
struct Unk_1276010_arg1;
[[gnu::visibility("hidden")]] void Unk_1276010_set(const Unk_1276010* self,
                                                   Unk_1276010_arg1* value);
struct Unk_1276020;
struct Unk_1276020_arg1;
[[gnu::visibility("hidden")]] void Unk_1276020_set(const Unk_1276020* self,
                                                   Unk_1276020_arg1* value);
struct Unk_1276030;
[[gnu::visibility("hidden")]] void Unk_1276030_call(const Unk_1276030* self);
[[gnu::visibility("hidden")]] void Unk_1276040_update();
struct Unk_1276050;
struct Unk_1276050_arg1;
[[gnu::visibility("hidden")]] void Unk_1276050_set(const Unk_1276050* self,
                                                   Unk_1276050_arg1* value);
struct Unk_1276060;
struct Unk_1276060_arg1;
[[gnu::visibility("hidden")]] void Unk_1276060_set(const Unk_1276060* self,
                                                   Unk_1276060_arg1* value);
[[gnu::visibility("hidden")]] void Unk_1276070_update();
[[gnu::visibility("hidden")]] void Unk_1276080_update();
[[gnu::visibility("hidden")]] void Unk_1276090_update();
[[gnu::visibility("hidden")]] void Unk_12760a0_update();

void Unk_1128e40(void* name);
void Unk_1274d40(void* state);
void Unk_1274ed0_update();
struct Unk_1275dc0_Bound;
void Unk_1275dc0_call(Unk_1275dc0_Bound* bound);
void Unk_1275de0_update();
struct Unk_1275df0;
void Unk_1275df0_set(const Unk_1275df0* self, Unk_1275df0* value);
struct Unk_1275e10;
void Unk_1275e10_set(const Unk_1275e10* self, Unk_1275e10* value);
void Unk_1276320(void* view, const Unk_1266a80_Callable& done);

// The camp.
class Unk_2427960 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);

class Unk_1274190_Self : public Unk_23f43c8 {
public:
    // The camp, which has to be there.
    Unk_2427960& Unk_GetCamp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
            reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr)->field_60);
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* wanted = Unk_2427960::Unk_GetType();
        while (type != wanted)
            type = type->field_0;
        return static_cast<Unk_2427960&>(static_cast<Unk_239a418&>(*object));
    }

    // What the menu is told, each with what to call afterwards.
    static void Unk_Tell(Unk_2429218* menu,
                         void (Unk_2429218::*what)(void*),
                         Unk_1266a80_Callable then) {
        (menu->*what)(&then);
    }
    static void Unk_Tell(Unk_2429218* menu,
                         void (Unk_2429218::*what)(void*),
                         Unk_add740_Callable then) {
        (menu->*what)(&then);
    }
    static void Unk_Show(void* view, Unk_1266a80_Callable then) { Unk_1276320(view, then); }
    void Unk_OnOpen();
    void Unk_OnFirst();
    void Unk_OnSecond();
    void Unk_OnThird();
    void Unk_OnClose();

    u8 _78[0x8];
    Unk_add740_Callable field_80;  // what it does next
    u8 _100[0x8];
    void* field_108;
    Unk_2429218* field_110;  // the menu
};
PKMN_OFFSET_ASSERT(Unk_1274190_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1274190_Self, field_110, 0x110);

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

inline void Unk_1274190_Self::Unk_OnOpen() {
    Unk_Show(field_108, Unk_1266a80_Callable(&Unk_1275f30_call, &Unk_1275f40_update,
                                             &Unk_1275f50_set, &Unk_1275f60_set, this));
    Unk_Tell(field_110, &Unk_2429218::Unk_1276b40,
             Unk_add740_Callable(&Unk_1275f70_update, &Unk_1275f80_update, &Unk_1275f90_update,
                                 &Unk_1275fa0_update));
    field_80.Unk_Take(this, &Unk_1274ed0_update, &Unk_1275dc0_call, &Unk_1275de0_update,
                      &Unk_1275df0_set, &Unk_1275e10_set);
}

inline void Unk_1274190_Self::Unk_OnFirst() {
    Unk_Tell(field_110, &Unk_2429218::Unk_1276b80,
             Unk_1266a80_Callable(&Unk_1275fb0_call, &Unk_1275fc0_update, &Unk_1275fd0_set,
                                  &Unk_1275fe0_set, this));
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Pop")));
}

inline void Unk_1274190_Self::Unk_OnSecond() {
    Unk_Tell(field_110, &Unk_2429218::Unk_1276cc0,
             Unk_1266a80_Callable(&Unk_1275ff0_call, &Unk_1276000_update, &Unk_1276010_set,
                                  &Unk_1276020_set, this));
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Pop")));
}

inline void Unk_1274190_Self::Unk_OnThird() {
    Unk_Tell(field_110, &Unk_2429218::Unk_1276df0,
             Unk_1266a80_Callable(&Unk_1276030_call, &Unk_1276040_update, &Unk_1276050_set,
                                  &Unk_1276060_set, this));
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Pop")));
}

inline void Unk_1274190_Self::Unk_OnClose() {
    Unk_Tell(field_110, &Unk_2429218::Unk_1276ee0,
             Unk_add740_Callable(&Unk_1276070_update, &Unk_1276080_update, &Unk_1276090_update,
                                 &Unk_12760a0_update));
}

// 0x7101274190
void Unk_1274190(void* a0) {
    Unk_1274190_Self* self = static_cast<Unk_1274190_Self*>(a0);
    Unk_2427960& camp = self->Unk_GetCamp();
    if (camp.field_60->Unk_Take(0x3d911cf069964b05))
        Unk_1274d40(self);
    if (camp.field_60->Unk_Take(0xc7eb8b4f1f4d3ec2))
        self->Unk_OnOpen();
    if (camp.field_60->Unk_Take(0x5d62d45d80727e77))
        self->Unk_OnFirst();
    if (camp.field_60->Unk_Take(0x3fc16126ede2be46))
        self->Unk_Tell(self->field_110, &Unk_2429218::Unk_1276c80,
                       Unk_add740_Callable(&Unk_1275e30_update, &Unk_1275e40_update,
                                           &Unk_1275e50_update, &Unk_1275e60_update));
    if (camp.field_60->Unk_Take(0x724434375ae1c4cf))
        self->Unk_OnSecond();
    if (camp.field_60->Unk_Take(0x2f9445fa4ec2739a))
        self->Unk_Tell(self->field_110, &Unk_2429218::Unk_1276db0,
                       Unk_add740_Callable(&Unk_1275e70_update, &Unk_1275e80_update,
                                           &Unk_1275e90_update, &Unk_1275ea0_update));
    if (camp.field_60->Unk_Take(0xae38e6b6e3c67b61))
        self->Unk_OnThird();
    if (camp.field_60->Unk_Take(0x676853732710187c))
        self->Unk_OnClose();
}
