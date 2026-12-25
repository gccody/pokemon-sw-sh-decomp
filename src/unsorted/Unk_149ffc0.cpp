// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_14a1ee0;
struct Unk_14a1ee0_arg1;
struct Unk_14a1ef0;
struct Unk_14a1ef0_arg1;
struct Unk_23f4760;
struct Unk_e7f7c0;
struct Unk_149ffc0_Self_5d0;
struct Unk_149ffc0_Self_5d8;
struct Unk_149ffc0_Self_630;
struct Unk_149ffc0_Self_638;
struct Unk_149ffc0_Self_640;
struct Unk_149ffc0_Self_648;
struct Unk_149ffc0_Self_650;
struct Unk_149ffc0_Self_658;
struct Unk_149ffc0_Self_660;
struct Unk_149ffc0_Self_668;
struct Unk_149ffc0_Self_670;
struct Unk_239a418_60;
struct Unk_149ffc0_Owner {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
class Unk_149ffc0_List : public Unk_239a418 {
public:
    u8 _60[0x50];
    Unk_add740_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_149ffc0_List, field_b0, 0xb0);
struct Unk_149ffc0_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_149ffc0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_239a418_Ref<Unk_149ffc0_List> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    u8 _5e0[0x50];
    Unk_149ffc0_Pane* field_630[9];
    bool field_678[9];
};
PKMN_OFFSET_ASSERT(Unk_149ffc0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_149ffc0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_149ffc0_Self, field_678, 0x678);

Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
void Unk_14a02b0(void*);
Unk_149ffc0_List* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_14a1db0(void*, void*) __attribute__((visibility("hidden")));
void Unk_14a1ed0_update() __attribute__((visibility("hidden")));
void Unk_14a1ee0_set(const Unk_14a1ee0*, Unk_14a1ee0_arg1*) __attribute__((visibility("hidden")));
void Unk_14a1ef0_set(const Unk_14a1ef0*, Unk_14a1ef0_arg1*) __attribute__((visibility("hidden")));
void Unk_14a0af0(void*);
Unk_239a418* Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
void Unk_14a0cf0(void*);
void Unk_14a0f30(void*);

// 0x710149ffc0
void Unk_149ffc0(void* a0) {
    Unk_149ffc0_Self* self = static_cast<Unk_149ffc0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_149ffc0_Owner*>(
            Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self)), 0).m_ptr)
            ->field_60;
    Unk_14a02b0(self);
    Unk_24450e8_Assign(self->field_5d0, Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xa8baa24e3faef6ad));
    {
        Unk_add740_Callable callback;
        void* storage = callback.field_20;
        Unk_add740_Callable& slot = self->field_5d0.Get()->field_b0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        callback.Unk_Hold(storage, a0, Unk_14a1db0, Unk_14a1ed0_update, Unk_14a1ee0_set,
                          Unk_14a1ef0_set);
        slot.Unk_Replace(old, callback);
    }
    Unk_14a0af0(self);
    Unk_24450e8_Assign(self->field_5d8, Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xde84e9d037549cec));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5d8.Get()), false);
    Unk_14a0cf0(self);
    Unk_14a0f30(self);
    for (u32 i = 0; i < 9; ++i)
        self->field_630[i]->field_58_0 = self->field_678[i];
}
