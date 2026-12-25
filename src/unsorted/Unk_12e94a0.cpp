// Scope: common
//
// A view's list: what it calls when the entry changes and when one is chosen, and its entries.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_e84250_Node.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_12eb040;
struct Unk_12eb040_arg1;
struct Unk_12eb050;
struct Unk_12eb050_arg1;
struct Unk_12eb060;
struct Unk_12eb060_arg1;
struct Unk_12eb0a0;
struct Unk_12eb0a0_arg1;
struct Unk_12eb0b0;
struct Unk_12eb0b0_arg1;
struct Unk_12eb620;
struct Unk_12eb620_arg1;
struct Unk_12eb630;
struct Unk_12eb630_arg1;
struct Unk_12eb660;
struct Unk_12eb660_arg1;
struct Unk_12eb670;
struct Unk_12eb670_arg1;
void Unk_14e6bc0(void*, void*, void*, void*);
UNK_LOCAL void Unk_12eb060_update(const Unk_12eb060*, const Unk_12eb060_arg1*);
UNK_LOCAL void Unk_12eb010(void*, void*);
UNK_LOCAL void Unk_12eb030_update();
UNK_LOCAL void Unk_12eb040_set(const Unk_12eb040*, Unk_12eb040_arg1*);
UNK_LOCAL void Unk_12eb050_set(const Unk_12eb050*, Unk_12eb050_arg1*);
UNK_LOCAL void Unk_12eb090_update();
UNK_LOCAL void Unk_12eb0a0_set(const Unk_12eb0a0*, Unk_12eb0a0_arg1*);
UNK_LOCAL void Unk_12eb0b0_set(const Unk_12eb0b0*, Unk_12eb0b0_arg1*);
UNK_LOCAL void Unk_12eb0c0(void*, void*, void*);
UNK_LOCAL void Unk_12eb610_update();
UNK_LOCAL void Unk_12eb620_set(const Unk_12eb620*, Unk_12eb620_arg1*);
UNK_LOCAL void Unk_12eb630_set(const Unk_12eb630*, Unk_12eb630_arg1*);
UNK_LOCAL void Unk_12eb640(void*, void*);
UNK_LOCAL void Unk_12eb650_update();
UNK_LOCAL void Unk_12eb660_set(const Unk_12eb660*, Unk_12eb660_arg1*);
UNK_LOCAL void Unk_12eb670_set(const Unk_12eb670*, Unk_12eb670_arg1*);

struct Unk_12e94a0_View {
    u8 _0[0x5e0];
    Unk_14e6bc0_Node* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12e94a0_View, field_5e0, 0x5e0);

// 0x71012e94a0
void Unk_12e94a0(void* a0) {
    Unk_12e94a0_View* self = static_cast<Unk_12e94a0_View*>(a0);
    self->field_5e0->field_3d8 = 0xa1982e1098a281c;
    Unk_14e6bc0_Node* node = self->field_5e0;
    Unk_add740_Callable::Dispose changedOld = node->field_b0.field_0.field_8;
    Unk_add740_Callable changed;
    changed.Unk_Take(self, Unk_12eb010, Unk_12eb030_update, Unk_12eb040_set, Unk_12eb050_set);
    node->field_b0.Assign(changedOld, changed);
    node = self->field_5e0;
    Unk_add740_Callable::Dispose chosenOld = node->field_130.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_12eb060_update, Unk_12eb090_update, Unk_12eb0a0_set, Unk_12eb0b0_set);
    node->field_130.Assign(chosenOld, chosen);
    Unk_add740_Callable shown(self, Unk_12eb0c0, Unk_12eb610_update, Unk_12eb620_set,
                              Unk_12eb630_set);
    node = self->field_5e0;
    Unk_add740_Callable made(self, Unk_12eb640, Unk_12eb650_update, Unk_12eb660_set,
                             Unk_12eb670_set);
    Unk_14e6bc0_Names names(0xe893de4787b4c200);
    Unk_14e6bc0(node, &names, &made, &shown);
}
