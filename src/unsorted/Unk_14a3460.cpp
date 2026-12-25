// Scope: common
#include <types.h>
#include <new>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24450e8.h"

struct Unk_14a5870_Bound;
struct Unk_14a58b0;
struct Unk_14a58d0;
struct Unk_14a3460_Self_6f8;
// What Unk_e84250 finds: the callables it's given.
class Unk_14a3460_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_14a3460_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14a3460_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14a3460_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14a3460_Object, field_7a2, 0x7a2);
struct Unk_14a3460_Self {
    u8 _0[0x100];
    u8 field_100[0x4d4];
    u32 field_5d4;
    u8 _5d8[0x120];
    Unk_239a418_Ref<Unk_14a3460_Object> field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_14a3460_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_14a3460_Self, field_6f8, 0x6f8);

Unk_14a3460_Object* Unk_e84250(void*, void*);
void Unk_14a48c0(void*);
void Unk_14a5870_call(Unk_14a5870_Bound*, const u32*, const u64*, const u32*);
void Unk_14a58a0_update();
void Unk_14a58b0_set(const Unk_14a58b0*, Unk_14a58b0*);
void Unk_14a58d0_set(const Unk_14a58d0*, Unk_14a58d0*);
void Unk_14a4900(void*, u32, u64, u32);
void Unk_14a4d20(void*, u32, u64, u32);
void Unk_14a4e80(void*, u32);

inline Unk_14a3460_Object* Unk_14a3460_Find(void* self, const u64& key) {
    return Unk_e84250(self, const_cast<u64*>(&key));
}

// 0x71014a3460
void Unk_14a3460(void* a0) {
    Unk_14a3460_Self* self = static_cast<Unk_14a3460_Self*>(a0);
    Unk_24450e8_Assign(self->field_6f8, Unk_14a3460_Find(self->field_100, 0x801e693dd9658f72));
    Unk_14a3460_Object* object = self->field_6f8.Get();
    if (object == nullptr)
        return;
    Unk_add740_Callable& slot0 = object->field_1c0;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(self, &Unk_14a48c0, Unk_14a5870_call, Unk_14a58a0_update,
                                  Unk_14a58b0_set, Unk_14a58d0_set);
    slot0.Assign(old0, callback0);
    object->field_7a2 = false;
    Unk_add740_Callable& slot1 = self->field_6f8.Get()->field_240;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(self, &Unk_14a4900, Unk_14a5870_call, Unk_14a58a0_update,
                                  Unk_14a58b0_set, Unk_14a58d0_set);
    slot1.Assign(old1, callback1);
    Unk_add740_Callable& slot2 = self->field_6f8.Get()->field_c0;
    Unk_add740_Callable::Dispose old2 = slot2.field_0.field_8;
    Unk_add740_Callable callback2(self, &Unk_14a4d20, Unk_14a5870_call, Unk_14a58a0_update,
                                  Unk_14a58b0_set, Unk_14a58d0_set);
    slot2.Assign(old2, callback2);
    Unk_14a4e80(self, self->field_5d4);
}
