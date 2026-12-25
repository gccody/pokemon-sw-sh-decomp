// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_14a7e30;
struct Unk_14a7e50;
struct Unk_14a7e50_arg1;
struct Unk_14a7e60;
struct Unk_14a7e60_arg1;
struct Unk_14a7e70;
struct Unk_14a7e90;
struct Unk_14a7e90_arg1;
struct Unk_14a7ea0;
struct Unk_14a7ea0_arg1;
struct Unk_23f4760;
struct Unk_14a6640_Self_5d0;
struct Unk_14a6640_Self_5d8;
struct Unk_14a6640_Self_5e0;
struct Unk_14a6640_Locald0_18;
// What Unk_e83e60 finds: its sounds and what runs when it's chosen.
class Unk_14a6640_Object : public Unk_239a418 {
public:
    u8 _60[0xf8 - 0x60];
    u64 field_f8;
    Unk_24450e8_Name field_100;
    Unk_24450e8_Name field_120;
    u8 _140[0x10];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_14a6640_Object, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14a6640_Object, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14a6640_Object, field_150, 0x150);
struct Unk_14a6640_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    Unk_239a418_Ref<Unk_14a6640_Object> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_14a6640_Self, field_5d0, 0x5d0);

struct Unk_14a69e0_Self;
void Unk_14a69e0(Unk_14a69e0_Self*);
void Unk_14a6f30(void*);
Unk_239a418* Unk_e84190(Unk_23f4760*, const u64&);
Unk_239a418* Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
Unk_14a6640_Object* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14a7e30_set(const Unk_14a7e30*) __attribute__((visibility("hidden")));
void Unk_14a7e40_update() __attribute__((visibility("hidden")));
void Unk_14a7e50_set(const Unk_14a7e50*, Unk_14a7e50_arg1*) __attribute__((visibility("hidden")));
void Unk_14a7e60_set(const Unk_14a7e60*, Unk_14a7e60_arg1*) __attribute__((visibility("hidden")));
void Unk_14a7e70_set(const Unk_14a7e70*) __attribute__((visibility("hidden")));
void Unk_14a7e80_update() __attribute__((visibility("hidden")));
void Unk_14a7e90_set(const Unk_14a7e90*, Unk_14a7e90_arg1*) __attribute__((visibility("hidden")));
void Unk_14a7ea0_set(const Unk_14a7ea0*, Unk_14a7ea0_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_2441ec0 __attribute__((visibility("hidden")));

// 0x71014a6640
void Unk_14a6640(void* a0) {
    Unk_14a6640_Self* self = static_cast<Unk_14a6640_Self*>(a0);
    Unk_14a69e0(reinterpret_cast<Unk_14a69e0_Self*>(self));
    Unk_14a6f30(self);
    Unk_23f4760* views = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_24450e8_Assign(self->field_5d0, Unk_e84190(views, 0xa8baa24e3faef6ad));
    Unk_24450e8_Assign(self->field_5d8, Unk_e84310(views, 0xde84e9d037549cec));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5d8.Get()), false);
    Unk_14a6640_Object* object = Unk_e83e60(views, 0x4e037850425419da);
    if (object != nullptr) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_14a7e30_set, Unk_14a7e40_update, Unk_14a7e50_set,
                                     Unk_14a7e60_set);
        slot.Assign(old, callback);
    }
    Unk_24450e8_Assign(self->field_5e0, object);
    if (Unk_14a6640_Object* other = Unk_e83e60(views, 0x4e03795042541b8d)) {
        Unk_add740_Callable& slot = other->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_14a7e70_set, Unk_14a7e80_update, Unk_14a7e90_set,
                                     Unk_14a7ea0_set);
        slot.Assign(old, callback);
        other->field_100 = Unk_2441ec0.Unk_5cfad0();
        other->field_f8 = 0x2000000000000;
        other->field_120 = Unk_2441ec0.Unk_5cfad0();
    }
}
