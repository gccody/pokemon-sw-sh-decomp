// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_14a58f0;
struct Unk_14a5910;
struct Unk_14a5910_arg1;
struct Unk_14a5920;
struct Unk_14a5920_arg1;
struct Unk_23f4760;
struct Unk_14a36e0_Self_60;
struct Unk_14a36e0_Self_608;
// What Unk_e83e60 finds: its sounds and what runs when it's chosen.
class Unk_14a36e0_Object : public Unk_239a418 {
public:
    u8 _60[0xf8 - 0x60];
    u64 field_f8;
    Unk_24450e8_Name field_100;
    Unk_24450e8_Name field_120;
    u8 _140[0x10];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_14a36e0_Object, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14a36e0_Object, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14a36e0_Object, field_150, 0x150);
struct Unk_14a36e0_Owner {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_14a36e0_Self {
    u8 _0[0x60];
    struct {
        u8 _0[0xb0];
        u64 field_b0;
    }* field_60;
    u8 _68[0x98];
    u8 field_100[0x508];
    Unk_239a418_Ref<Unk_14a36e0_Object> field_608;
    Unk_239a418_Ref<Unk_14a36e0_Object> field_610;
    Unk_239a418_Ref<Unk_14a36e0_Object> field_618;
    Unk_239a418_Ref<Unk_14a36e0_Object> field_620;
    u8 _628[0x18];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_14a36e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14a36e0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_14a36e0_Self, field_640, 0x640);

Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64, u32);
Unk_14a36e0_Object* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14a58f0_set(const Unk_14a58f0*) __attribute__((visibility("hidden")));
void Unk_14a5900_update() __attribute__((visibility("hidden")));
void Unk_14a5910_set(const Unk_14a5910*, Unk_14a5910_arg1*) __attribute__((visibility("hidden")));
void Unk_14a5920_set(const Unk_14a5920*, Unk_14a5920_arg1*) __attribute__((visibility("hidden")));
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_14e1a00(void*, bool);

// 0x71014a36e0
void Unk_14a36e0(void* a0) {
    Unk_14a36e0_Self* self = static_cast<Unk_14a36e0_Self*>(a0);
    Unk_23f4760* views;
    {
        Unk_239a418_Ref<Unk_239a418> data = reinterpret_cast<const Unk_14a36e0_Owner*>(
                                                Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
                                                ->field_60;
        views = reinterpret_cast<Unk_23f4760*>(self->field_100);
        Unk_24450e8_Assign(self->field_608, Unk_e83e60(views, 0xfa439e324e772ea9));
        if (self->field_608.Get() != nullptr) {
            self->field_608.Get()->field_f8 = 0x8000000000;
            Unk_add740_Callable& slot = self->field_608.Get()->field_150;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_14a58f0_set, Unk_14a5900_update, Unk_14a5910_set,
                                         Unk_14a5920_set);
            slot.Assign(old, callback);
        }
        Unk_8f19b0(self->field_100, 0x9c1022b3d027c620, Unk_239a418_Ref<Unk_239a418>(data),
                   0x4881eecde545763f, 0xa);
    }
    Unk_24450e8_Assign(self->field_610, Unk_e83e60(views, 0xdfb22214577ca751));
    if (self->field_610.Get() != nullptr)
        Unk_14e1a00(self->field_610.Get(), false);
    Unk_24450e8_Assign(self->field_618, Unk_e83e60(views, 0x3ddb25cb92683987));
    if (self->field_618.Get() != nullptr)
        Unk_14e1a00(self->field_618.Get(), false);
    Unk_24450e8_Assign(self->field_620, Unk_e83e60(views, 0x49e3c99a6ad83269));
    if (self->field_620.Get() != nullptr)
        Unk_14e1a00(self->field_620.Get(), false);
    switch (self->field_640) {
        case 0:
            Unk_14e1a00(self->field_610.Get(), true);
            break;
        case 1:
            Unk_14e1a00(self->field_618.Get(), true);
            break;
        case 2:
            Unk_14e1a00(self->field_620.Get(), true);
            break;
    }
}
