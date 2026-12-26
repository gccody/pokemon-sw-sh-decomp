// Scope: common
#include "unsorted/Unk_24034f8.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_2444f50;
struct Unk_fcd750;
struct Unk_fcd750_arg1;
struct Unk_fcd760;
struct Unk_fcd760_arg1;
// What the callable does, in the same file in the original.
__attribute__((visibility("hidden"))) void Unk_fcd6a0(void*, u64, void*);
__attribute__((visibility("hidden"))) void Unk_fcd740_update();
__attribute__((visibility("hidden"))) void Unk_fcd750_set(const Unk_fcd750*, Unk_fcd750_arg1*);
__attribute__((visibility("hidden"))) void Unk_fcd760_set(const Unk_fcd760*, Unk_fcd760_arg1*);
void Unk_14ea4f0(Unk_2444f50* view, u32 from, u32 to, Unk_239a418_Ref<Unk_239a418> model);

// What shows the models.
struct Unk_fcd190_View {
    u8 _0[0x160];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_fcd190_View, field_160, 0x160);

struct Unk_fcd190_Owner {
    u8 _0[0x2e8];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fcd190_Owner, field_2e8, 0x2e8);

// Shows the owner's model as each slot that has a callable says, once the callable had it.
// 0x7100fcd190
void Unk_fcd190(Unk_24034f8* self) {
    for (u64 i = 0; i < 4; ++i) {
        Unk_24034f8_Slot& slot = self->field_600[i];
        if (!slot.field_10)
            continue;
        slot.field_10(reinterpret_cast<Unk_fcd190_Owner*>(self->field_5e0.m_ptr)->field_2e8);
        if (slot.field_0 == 0)
            Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_700), 3, 0,
                        reinterpret_cast<Unk_fcd190_Owner*>(self->field_5e0.m_ptr)->field_2e8);
        if (slot.field_0 == 2)
            Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_700), 2, 2,
                        reinterpret_cast<Unk_fcd190_Owner*>(self->field_5e0.m_ptr)->field_2e8);
        if (slot.field_0 == 3)
            Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_700), 1, 3,
                        reinterpret_cast<Unk_fcd190_Owner*>(self->field_5e0.m_ptr)->field_2e8);
        if (slot.field_0 == 1)
            Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_700), 0, 1,
                        reinterpret_cast<Unk_fcd190_Owner*>(self->field_5e0.m_ptr)->field_2e8);
    }
    Unk_fcd190_View* view = reinterpret_cast<Unk_fcd190_View*>(self->field_700);
    view->field_160.Assign(view->field_160.field_0.field_8,
                           Unk_add740_Callable(self, &Unk_fcd6a0, &Unk_fcd740_update,
                                               &Unk_fcd750_set, &Unk_fcd760_set));
}
