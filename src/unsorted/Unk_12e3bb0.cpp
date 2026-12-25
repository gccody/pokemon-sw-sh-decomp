// Scope: common
//
// A view's menu: its node, and what it calls when the entry changes, when one is entered and when
// one is chosen. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_e84250_Node.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_12e4fb0;
struct Unk_12e4fb0_arg1;
struct Unk_12e4fc0;
struct Unk_12e4fc0_arg1;
struct Unk_12e50f0;
struct Unk_12e50f0_arg1;
struct Unk_12e5100;
struct Unk_12e5100_arg1;
struct Unk_12e5450;
struct Unk_12e5450_arg1;
struct Unk_12e5460;
struct Unk_12e5460_arg1;
void Unk_14e1a30(u64, bool);
UNK_LOCAL void Unk_12e4aa0(void*, void*);
UNK_LOCAL void Unk_12e4fa0_update();
UNK_LOCAL void Unk_12e4fb0_set(const Unk_12e4fb0*, Unk_12e4fb0_arg1*);
UNK_LOCAL void Unk_12e4fc0_set(const Unk_12e4fc0*, Unk_12e4fc0_arg1*);
UNK_LOCAL void Unk_12e4fd0(void*, void*, u64, void*);
UNK_LOCAL void Unk_12e50e0_update();
UNK_LOCAL void Unk_12e50f0_set(const Unk_12e50f0*, Unk_12e50f0_arg1*);
UNK_LOCAL void Unk_12e5100_set(const Unk_12e5100*, Unk_12e5100_arg1*);
UNK_LOCAL void Unk_12e5110(void*, void*, u64, void*);
UNK_LOCAL void Unk_12e5440_update();
UNK_LOCAL void Unk_12e5450_set(const Unk_12e5450*, Unk_12e5450_arg1*);
UNK_LOCAL void Unk_12e5460_set(const Unk_12e5460*, Unk_12e5460_arg1*);

struct Unk_12e3bb0_View {
    u8 _0[0x100];
    u8 field_100[0x4f0];
    Unk_e84250_Node* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_12e3bb0_View, field_5f0, 0x5f0);

// 0x71012e3bb0
void Unk_12e3bb0(void* a0) {
    Unk_12e3bb0_View* self = static_cast<Unk_12e3bb0_View*>(a0);
    self->field_5f0 = Unk_e84250_Find(self->field_100, 0xc083879d589db54d);
    Unk_e84250_Node* node = self->field_5f0;
    Unk_add740_Callable::Dispose changedOld = node->field_1c0.field_0.field_8;
    Unk_add740_Callable changed(self, Unk_12e4aa0, Unk_12e4fa0_update, Unk_12e4fb0_set,
                                Unk_12e4fc0_set);
    node->field_1c0.Assign(changedOld, changed);
    node->field_7a2 = false;
    node = self->field_5f0;
    Unk_add740_Callable::Dispose enteredOld = node->field_240.field_0.field_8;
    Unk_add740_Callable entered(self, Unk_12e4fd0, Unk_12e50e0_update, Unk_12e50f0_set,
                                Unk_12e5100_set);
    node->field_240.Assign(enteredOld, entered);
    node = self->field_5f0;
    Unk_add740_Callable::Dispose chosenOld = node->field_c0.field_0.field_8;
    Unk_add740_Callable chosen(self, Unk_12e5110, Unk_12e5440_update, Unk_12e5450_set,
                               Unk_12e5460_set);
    node->field_c0.Assign(chosenOld, chosen);
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5f0), false);
}
