// Scope: common
//
// A list view makes its three buttons: each has a key that works it and what it does, and two have
// a sound (as 0x7100c2f7c0 makes two). Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_24450e8.h"

// The original takes these functions' addresses without the GOT.
#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_ef7860;
struct Unk_ef7860_arg1;
struct Unk_ef7870;
struct Unk_ef7870_arg1;
struct Unk_ef78f0;
struct Unk_ef78f0_arg1;
struct Unk_ef7900;
struct Unk_ef7900_arg1;
struct Unk_ef79b0;
struct Unk_ef79b0_arg1;
struct Unk_ef79c0;
struct Unk_ef79c0_arg1;
struct Unk_ef7a70;
struct Unk_ef7a70_arg1;
struct Unk_ef7a80;
struct Unk_ef7a80_arg1;
UNK_LOCAL u64 Unk_ef77f0(void*);
UNK_LOCAL void Unk_ef7850_update();
UNK_LOCAL void Unk_ef7860_set(const Unk_ef7860*, Unk_ef7860_arg1*);
UNK_LOCAL void Unk_ef7870_set(const Unk_ef7870*, Unk_ef7870_arg1*);
UNK_LOCAL u64 Unk_ef7880(void*);
UNK_LOCAL void Unk_ef78e0_update();
UNK_LOCAL void Unk_ef78f0_set(const Unk_ef78f0*, Unk_ef78f0_arg1*);
UNK_LOCAL void Unk_ef7900_set(const Unk_ef7900*, Unk_ef7900_arg1*);
UNK_LOCAL u64 Unk_ef7910(void*);
UNK_LOCAL void Unk_ef79a0_update();
UNK_LOCAL void Unk_ef79b0_set(const Unk_ef79b0*, Unk_ef79b0_arg1*);
UNK_LOCAL void Unk_ef79c0_set(const Unk_ef79c0*, Unk_ef79c0_arg1*);
UNK_LOCAL u64 Unk_ef79d0(void*);
UNK_LOCAL void Unk_ef7a60_update();
UNK_LOCAL void Unk_ef7a70_set(const Unk_ef7a70*, Unk_ef7a70_arg1*);
UNK_LOCAL void Unk_ef7a80_set(const Unk_ef7a80*, Unk_ef7a80_arg1*);

struct Unk_ef7a90;
struct Unk_ef7ab0;
struct Unk_ef7ab0_arg1;
struct Unk_ef7ac0;
struct Unk_ef7ac0_arg1;
UNK_LOCAL void Unk_ef7a90_set(const Unk_ef7a90*);
UNK_LOCAL void Unk_ef7aa0_update();
UNK_LOCAL void Unk_ef7ab0_set(const Unk_ef7ab0*, Unk_ef7ab0_arg1*);
UNK_LOCAL void Unk_ef7ac0_set(const Unk_ef7ac0*, Unk_ef7ac0_arg1*);

extern const Unk_5cfad0_Literal Unk_23f9148 __attribute__((visibility("hidden")));

struct Unk_ef5160_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x4c0 - 0x10];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x5f8 - 0x4c8];
    Unk_24450e8* field_5f8;
    Unk_24450e8* field_600;
    Unk_24450e8* field_608;
};
PKMN_OFFSET_ASSERT(Unk_ef5160_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef5160_Self, field_5f8, 0x5f8);

// 0x7100ef5160
void Unk_ef5160(void* a0) {
    Unk_ef5160_Self* self = static_cast<Unk_ef5160_Self*>(a0);
    Unk_24450e8_AppendTo(self, self->field_5f8, 0x1788011e7fb789c);
    self->field_5f8->field_a8 = 0x80000000;
    {
        Unk_24450e8* node = self->field_5f8;
        node->field_2b0 = Unk_23f9148.Unk_5cfad0();
    }
    {
        Unk_add740_Callable& slot0 = self->field_5f8->field_230;
        Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
        Unk_add740_Callable callback0(self, Unk_ef77f0, Unk_ef7850_update, Unk_ef7860_set,
                                      Unk_ef7870_set);
        slot0.Assign(old0, callback0);
        Unk_add740_Callable& slot1 = self->field_5f8->field_130;
        Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
        Unk_add740_Callable callback1(self, Unk_ef7880, Unk_ef78e0_update, Unk_ef78f0_set,
                                      Unk_ef7900_set);
        slot1.Assign(old1, callback1);
    }
    Unk_24450e8_AppendTo(self, self->field_600, 0x1f549f2677e93349);
    self->field_600->field_a8 = 0x20000000;
    {
        Unk_24450e8* node = self->field_600;
        node->field_2b0 = Unk_23f9148.Unk_5cfad0();
    }
    {
        Unk_add740_Callable& slot0 = self->field_600->field_230;
        Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
        Unk_add740_Callable callback0(self, Unk_ef7910, Unk_ef79a0_update, Unk_ef79b0_set,
                                      Unk_ef79c0_set);
        slot0.Assign(old0, callback0);
        Unk_add740_Callable& slot1 = self->field_600->field_130;
        Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
        Unk_add740_Callable callback1(self, Unk_ef79d0, Unk_ef7a60_update, Unk_ef7a70_set,
                                      Unk_ef7a80_set);
        slot1.Assign(old1, callback1);
    }
    Unk_24450e8_AppendTo(self, self->field_608, 0x5f99110d38f5d6af);
    self->field_608->field_a8 = 0x2000000000000;
    {
        Unk_add740_Callable& slot = self->field_608->field_230;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(self, Unk_ef7a90_set, Unk_ef7aa0_update, Unk_ef7ab0_set,
                                     Unk_ef7ac0_set);
        slot.Assign(old, callback);
    }
}
