// Scope: common
//
// A view's menu: its node, and what it calls when an entry is entered and when one is chosen.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_e84250_Node.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_12795d0;
struct Unk_12795d0_arg1;
struct Unk_12795e0;
struct Unk_12795e0_arg1;
struct Unk_1279640;
struct Unk_1279640_arg1;
struct Unk_1279650;
struct Unk_1279650_arg1;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_14f1860;
struct Unk_23f4660;
void Unk_1278950(void*, u64);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1860_set(Unk_14f1860*, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
UNK_LOCAL void Unk_1279560(void*);
UNK_LOCAL void Unk_12795c0_update();
UNK_LOCAL void Unk_12795d0_set(const Unk_12795d0*, Unk_12795d0_arg1*);
UNK_LOCAL void Unk_12795e0_set(const Unk_12795e0*, Unk_12795e0_arg1*);
UNK_LOCAL void Unk_12795f0(void*, void*, u64, void*);
UNK_LOCAL void Unk_1279630_update();
UNK_LOCAL void Unk_1279640_set(const Unk_1279640*, Unk_1279640_arg1*);
UNK_LOCAL void Unk_1279650_set(const Unk_1279650*, Unk_1279650_arg1*);

struct Unk_1278760_View {
    u8 _0[0x100];
    u8 field_100[0x550];
    Unk_e84250_Node* field_650;
};
PKMN_OFFSET_ASSERT(Unk_1278760_View, field_650, 0x650);

// 0x7101278760
void Unk_1278760(void* a0) {
    Unk_1278760_View* self = static_cast<Unk_1278760_View*>(a0);
    self->field_650 = Unk_e84250_Find(self->field_100, 0x970ffa262cc5f8b1);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_650), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_650), 0);
    Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(self->field_650), true);
    Unk_1278950(self, -1);
    Unk_e84250_Node* node = self->field_650;
    Unk_add740_Callable::Dispose enteredOld = node->field_240.field_0.field_8;
    Unk_add740_Callable entered(self, Unk_1279560, Unk_12795c0_update, Unk_12795d0_set,
                                Unk_12795e0_set);
    node->field_240.Assign(enteredOld, entered);
    node = self->field_650;
    Unk_add740_Callable::Dispose chosenOld = node->field_c0.field_0.field_8;
    Unk_add740_Callable chosen(self, Unk_12795f0, Unk_1279630_update, Unk_1279640_set,
                               Unk_1279650_set);
    node->field_c0.Assign(chosenOld, chosen);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_650));
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}
