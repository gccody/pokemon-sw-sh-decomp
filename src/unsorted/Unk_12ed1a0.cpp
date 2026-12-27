// Scope: common
// A list view of the game that gets its callables
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_12ee9e0;
struct Unk_12ee9e0_arg1;
struct Unk_12ee9f0;
struct Unk_12ee9f0_arg1;
struct Unk_23f4760;
struct Unk_24450e8;

class Unk_12ed1a0_List : public Unk_239a418 {};

struct Unk_12ed1a0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[2];
    bool field_5da[6];
    bool field_5e0[6];
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    Unk_239a418_Ref<Unk_239a418> field_5f0;
    u8 _5f8[8];
    s32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_12ed1a0_Self, field_5da, 0x5da);
PKMN_OFFSET_ASSERT(Unk_12ed1a0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12ed1a0_Self, field_600, 0x600);
Unk_239a418* Unk_e84190(Unk_23f4760*, const u64&);
Unk_239a418* Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
void Unk_12ee9a0(void*) __attribute__((visibility("hidden")));
void Unk_12ee9d0_update() __attribute__((visibility("hidden")));
void Unk_12ee9e0_set(const Unk_12ee9e0*, Unk_12ee9e0_arg1*) __attribute__((visibility("hidden")));
void Unk_12ee9f0_set(const Unk_12ee9f0*, Unk_12ee9f0_arg1*) __attribute__((visibility("hidden")));
void* Unk_12d2130(void*);
u32 Unk_763630(void*, u32);
struct Unk_12ed9e0_Self;
void Unk_12ed4a0(Unk_12ed9e0_Self*);
void Unk_12ed920(void*);
struct Unk_12ed9e0_Self;
void Unk_12ed9e0(Unk_12ed9e0_Self*);

// 0x71012ed1a0
void Unk_12ed1a0(void* a0) {
    Unk_12ed1a0_Self* self = static_cast<Unk_12ed1a0_Self*>(a0);
    Unk_24450e8_Assign(self->field_5e8, Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xe82c915b1d8e649a));
    Unk_24450e8_Assign(self->field_5f0, Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xb27bc17d595bacbb));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5f0.Get()), false);
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0x1e935e9460ade7c9);
        Unk_add740_Callable callback;
        void* storage = callback.field_20;
        Unk_add740_Callable& slot = node->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        callback.Unk_Hold(storage, a0, Unk_12ee9a0, Unk_12ee9d0_update, Unk_12ee9e0_set,
                          Unk_12ee9f0_set);
        node->field_a8 = 0x2000000000000;
        slot.Unk_Replace(old, callback);
    }
    void* data = Unk_12d2130(self->field_5d0);
    for (u32 i = 0; i < 6; ++i) {
        self->field_5e0[i] = false;
        self->field_5da[i] = Unk_763630(data, i) != 0x1f;
    }
    self->field_600 = -1;
    Unk_12ed4a0(reinterpret_cast<Unk_12ed9e0_Self*>(self));
    Unk_12ed920(self);
    Unk_12ed9e0(reinterpret_cast<Unk_12ed9e0_Self*>(self));
}
