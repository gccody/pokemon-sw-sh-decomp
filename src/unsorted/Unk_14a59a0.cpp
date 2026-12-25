// Scope: common
// A state's first step: its panes, their texts and what they run
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_14a6580;
struct Unk_14a65a0;
struct Unk_14a65a0_arg1;
struct Unk_14a65b0;
struct Unk_14a65b0_arg1;
struct Unk_14a65c0;
struct Unk_14a65e0;
struct Unk_14a65e0_arg1;
struct Unk_14a65f0;
struct Unk_14a65f0_arg1;
struct Unk_14a6600;
struct Unk_14a6620;
struct Unk_14a6620_arg1;
struct Unk_14a6630;
struct Unk_14a6630_arg1;
struct Unk_23f4760;
struct Unk_e7f7c0;

// What Unk_e83e60 finds: its sounds and what runs when it's chosen.
class Unk_14a59a0_Object : public Unk_239a418 {
public:
    u8 _60[0xf8 - 0x60];
    u64 field_f8;
    Unk_24450e8_Name field_100;
    Unk_24450e8_Name field_120;
    u8 _140[0x10];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_14a59a0_Object, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14a59a0_Object, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14a59a0_Object, field_150, 0x150);

struct Unk_14a59a0_Owner {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

struct Unk_14a59a0_Scene {
    u8 _0[0xb0];
    u64 field_b0;
};

struct Unk_f0cc60_Query {
    Unk_239a418** field_0;
    u64 field_8;
};

struct Unk_14a59a0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_14a59a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14a59a0_Self, field_5d8, 0x5d8);
Unk_239a418* Unk_e84190(Unk_23f4760*, const u64&);
Unk_239a418* Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
Unk_14a59a0_Object* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14a6580_set(const Unk_14a6580*) __attribute__((visibility("hidden")));
void Unk_14a6590_update() __attribute__((visibility("hidden")));
void Unk_14a65a0_set(const Unk_14a65a0*, Unk_14a65a0_arg1*) __attribute__((visibility("hidden")));
void Unk_14a65b0_set(const Unk_14a65b0*, Unk_14a65b0_arg1*) __attribute__((visibility("hidden")));
void Unk_14a65c0_set(const Unk_14a65c0*) __attribute__((visibility("hidden")));
void Unk_14a65d0_update() __attribute__((visibility("hidden")));
void Unk_14a65e0_set(const Unk_14a65e0*, Unk_14a65e0_arg1*) __attribute__((visibility("hidden")));
void Unk_14a65f0_set(const Unk_14a65f0*, Unk_14a65f0_arg1*) __attribute__((visibility("hidden")));
void Unk_f0cc60(Unk_239a418*, Unk_f0cc60_Query*, bool);
void Unk_14a6600_set(const Unk_14a6600*) __attribute__((visibility("hidden")));
void Unk_14a6610_update() __attribute__((visibility("hidden")));
void Unk_14a6620_set(const Unk_14a6620*, Unk_14a6620_arg1*) __attribute__((visibility("hidden")));
void Unk_14a6630_set(const Unk_14a6630*, Unk_14a6630_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_2441d98 __attribute__((visibility("hidden")));

inline Unk_239a418* Unk_14a59a0_Find(void* self, u64 key) {
    Unk_239a418_Ref<Unk_2444570> root = static_cast<Unk_24450e8_State*>(self)->field_4c0->field_58;
    Unk_239a418* found = nullptr;
    Unk_f0cc60_Query query = {&found, key};
    Unk_f0cc60(root.m_ptr, &query, false);
    return found;
}

// 0x71014a59a0
void Unk_14a59a0(void* a0) {
    Unk_14a59a0_Self* self = static_cast<Unk_14a59a0_Self*>(a0);
    Unk_24450e8_Assign(self->field_5d0, Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xe82c915b1d8e649a));
    Unk_24450e8_Assign(self->field_5d8, Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xb27bc17d595bacbb));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5d8.Get()), false);
    {
        Unk_239a418_Ref<Unk_239a418> data =
            reinterpret_cast<const Unk_14a59a0_Owner*>(
                Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self)), 0).m_ptr)
                ->field_60;
        Unk_8f19b0(self->field_100, 0x7e0d0e6838944f95, data, 0x4e2074f13d1547f5, 10);
        Unk_8f19b0(self->field_100, 0x4c4220667080a110, data, 0x4e2073f13d154642, 10);
    }
    if (Unk_14a59a0_Object* object =
            Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x4e037850425419da)) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_14a6580_set, Unk_14a6590_update, Unk_14a65a0_set,
                                     Unk_14a65b0_set);
        slot.Assign(old, callback);
    }
    if (Unk_14a59a0_Object* object =
            Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x4e03795042541b8d)) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_14a65c0_set, Unk_14a65d0_update, Unk_14a65e0_set,
                                     Unk_14a65f0_set);
        slot.Assign(old, callback);
    }
    if (Unk_14a59a0_Find(a0, 0x20b801c09d841dc) != nullptr)
        return;
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0x20b801c09d841dc);
    node->field_a8 = 0x2000000000000;
    node->field_2b0 = Unk_2441d98.Unk_5cfad0();
    Unk_add740_Callable& slot = node->field_130;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(a0, Unk_14a6600_set, Unk_14a6610_update, Unk_14a6620_set,
                                 Unk_14a6630_set);
    slot.Assign(old, callback);
}
