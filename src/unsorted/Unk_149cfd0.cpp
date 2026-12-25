// Scope: common
//
// A view of the trainer licence finds its list, its title and its four buttons, and gives them what
// runs when they're used and their texts. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_e83e60.h"

struct Unk_149f200;
struct Unk_149f200_arg1;
struct Unk_149f210;
struct Unk_149f210_arg1;
struct Unk_149f2c0;
struct Unk_149f2c0_arg1;
struct Unk_149f2d0;
struct Unk_149f2d0_arg1;
struct Unk_149f380;
struct Unk_149f380_arg1;
struct Unk_149f390;
struct Unk_149f390_arg1;
struct Unk_149f440;
struct Unk_149f440_arg1;
struct Unk_149f450;
struct Unk_149f450_arg1;
struct Unk_149f4c0;
struct Unk_149f4c0_arg1;
struct Unk_149f4d0;
struct Unk_149f4d0_arg1;
void Unk_149f1a0(void*, void*) __attribute__((visibility("hidden")));
void Unk_149f1f0_update() __attribute__((visibility("hidden")));
void Unk_149f200_set(const Unk_149f200*, Unk_149f200_arg1*) __attribute__((visibility("hidden")));
void Unk_149f210_set(const Unk_149f210*, Unk_149f210_arg1*) __attribute__((visibility("hidden")));
void Unk_149f220(void*) __attribute__((visibility("hidden")));
void Unk_149f2b0_update() __attribute__((visibility("hidden")));
void Unk_149f2c0_set(const Unk_149f2c0*, Unk_149f2c0_arg1*) __attribute__((visibility("hidden")));
void Unk_149f2d0_set(const Unk_149f2d0*, Unk_149f2d0_arg1*) __attribute__((visibility("hidden")));
void Unk_149f2e0(void*) __attribute__((visibility("hidden")));
void Unk_149f370_update() __attribute__((visibility("hidden")));
void Unk_149f380_set(const Unk_149f380*, Unk_149f380_arg1*) __attribute__((visibility("hidden")));
void Unk_149f390_set(const Unk_149f390*, Unk_149f390_arg1*) __attribute__((visibility("hidden")));
void Unk_149f3a0(void*) __attribute__((visibility("hidden")));
void Unk_149f430_update() __attribute__((visibility("hidden")));
void Unk_149f440_set(const Unk_149f440*, Unk_149f440_arg1*) __attribute__((visibility("hidden")));
void Unk_149f450_set(const Unk_149f450*, Unk_149f450_arg1*) __attribute__((visibility("hidden")));
void Unk_149f460(void*) __attribute__((visibility("hidden")));
void Unk_149f4b0_update() __attribute__((visibility("hidden")));
void Unk_149f4c0_set(const Unk_149f4c0*, Unk_149f4c0_arg1*) __attribute__((visibility("hidden")));
void Unk_149f4d0_set(const Unk_149f4d0*, Unk_149f4d0_arg1*) __attribute__((visibility("hidden")));
void Unk_e86780(Unk_239a418*, void*, bool);
void Unk_e868f0(Unk_239a418*, void*, bool);
void Unk_e86db0(Unk_239a418*, void*, bool);

struct Unk_149cfd0_List {
    u8 _0[0xb0];
    Unk_add740_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_149cfd0_List, field_b0, 0xb0);

struct Unk_149cfd0_Self {
    u8 _0[0x60];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x98];
    u8 field_100[0x3c0];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x118];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    u8 _5e8[0x8];
    Unk_239a418_Ref<Unk_e83e60_Object> field_5f0;
    Unk_239a418_Ref<Unk_e83e60_Object> field_5f8;
    Unk_239a418_Ref<Unk_e83e60_Object> field_600;
    Unk_239a418_Ref<Unk_e83e60_Object> field_608;
    u8 _610[0xc8];
    Unk_239a418_Ref<Unk_239a418> field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_149cfd0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_149cfd0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_149cfd0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_149cfd0_Self, field_6d8, 0x6d8);

// Finds a button below the root of the state's panes.
inline Unk_e83e60_Object* Unk_149cfd0_Find(Unk_149cfd0_Self* self, u64 key) {
    Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
    Unk_239a418* found = nullptr;
    Unk_f0cc60_Query query = {&found, key};
    Unk_e86780(root.m_ptr, &query, false);
    return static_cast<Unk_e83e60_Object*>(found);
}

// 0x710149cfd0
void Unk_149cfd0(void* a0) {
    Unk_149cfd0_Self* self = static_cast<Unk_149cfd0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_e83e60_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    {
        Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
        Unk_239a418* found = nullptr;
        Unk_f0cc60_Query query = {&found, 0xa8baa24e3faef6ad};
        Unk_e868f0(root.m_ptr, &query, false);
        Unk_24450e8_Assign(self->field_5e0, found);
    }
    {
        Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
        Unk_239a418* found = nullptr;
        Unk_f0cc60_Query query = {&found, 0xde84e9d037549cec};
        Unk_e86db0(root.m_ptr, &query, false);
        Unk_24450e8_Assign(self->field_6d8, found);
    }
    Unk_14e1a30(reinterpret_cast<u64>(self->field_6d8.m_ptr), false);
    Unk_24450e8_Assign(self->field_5f0, Unk_149cfd0_Find(self, 0x9d7e7beef8b53842));
    Unk_24450e8_Assign(self->field_5f8, Unk_149cfd0_Find(self, 0x9d7e7ceef8b539f5));
    Unk_24450e8_Assign(self->field_600, Unk_149cfd0_Find(self, 0x9d7e79eef8b534dc));
    Unk_24450e8_Assign(self->field_608, Unk_149cfd0_Find(self, 0x98360caeb96d3207));
    {
        Unk_add740_Callable& slot =
            reinterpret_cast<Unk_149cfd0_List*>(self->field_5e0.m_ptr)->field_b0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_149f1a0, Unk_149f1f0_update, Unk_149f200_set,
                                     Unk_149f210_set);
        slot.Assign(old, callback);
    }
    void* view = self->field_100;
    {
        Unk_239a418_Ref<Unk_e83e60_Object> button = self->field_5f0;
        if (button.m_ptr != nullptr) {
            Unk_add740_Callable& slot = button.m_ptr->field_150;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_149f220, Unk_149f2b0_update, Unk_149f2c0_set,
                                         Unk_149f2d0_set);
            slot.Assign(old, callback);
        }
        Unk_8f19b0(view, 0xe2756c38c1f4580f, data, 0x4881e9cde5456dc0, 10);
    }
    {
        Unk_239a418_Ref<Unk_e83e60_Object> button = self->field_5f8;
        if (button.m_ptr != nullptr) {
            Unk_add740_Callable& slot = button.m_ptr->field_150;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_149f2e0, Unk_149f370_update, Unk_149f380_set,
                                         Unk_149f390_set);
            slot.Assign(old, callback);
        }
        Unk_8f19b0(view, 0x7d81d912e68457f6, data, 0x4881eccde54572d9, 10);
    }
    {
        Unk_239a418_Ref<Unk_e83e60_Object> button = self->field_600;
        if (button.m_ptr != nullptr) {
            Unk_add740_Callable& slot = button.m_ptr->field_150;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_149f3a0, Unk_149f430_update, Unk_149f440_set,
                                         Unk_149f450_set);
            slot.Assign(old, callback);
        }
        Unk_8f19b0(view, 0x8c397ac19551c065, data, 0x4881ebcde5457126, 10);
    }
    {
        Unk_239a418_Ref<Unk_e83e60_Object> button = self->field_608;
        if (button.m_ptr != nullptr) {
            Unk_add740_Callable& slot = button.m_ptr->field_150;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_149f460, Unk_149f4b0_update, Unk_149f4c0_set,
                                         Unk_149f4d0_set);
            slot.Assign(old, callback);
        }
        Unk_8f19b0(view, 0x618427395f83deea, data, 0x4881eecde545763f, 10);
    }
}
