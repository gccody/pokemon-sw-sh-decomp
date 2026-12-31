// Scope: common
//
// The dress-up screen's list view makes the two buttons that go through its colours: each has a key
// that works it, a sound, and what it does. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_24450e8.h"

// The original takes these functions' addresses without the GOT.
#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_c32c40;
struct Unk_c32c40_arg1;
struct Unk_c32c50;
struct Unk_c32c50_arg1;
struct Unk_c32d30;
struct Unk_c32d30_arg1;
struct Unk_c32d40;
struct Unk_c32d40_arg1;
struct Unk_c32e20;
struct Unk_c32e20_arg1;
struct Unk_c32e30;
struct Unk_c32e30_arg1;
struct Unk_c32f10;
struct Unk_c32f10_arg1;
struct Unk_c32f20;
struct Unk_c32f20_arg1;
UNK_LOCAL u64 Unk_c32b70(void*);
UNK_LOCAL void Unk_c32c30_update();
UNK_LOCAL void Unk_c32c40_set(const Unk_c32c40*, Unk_c32c40_arg1*);
UNK_LOCAL void Unk_c32c50_set(const Unk_c32c50*, Unk_c32c50_arg1*);
UNK_LOCAL u64 Unk_c32c60(void*);
UNK_LOCAL void Unk_c32d20_update();
UNK_LOCAL void Unk_c32d30_set(const Unk_c32d30*, Unk_c32d30_arg1*);
UNK_LOCAL void Unk_c32d40_set(const Unk_c32d40*, Unk_c32d40_arg1*);
UNK_LOCAL u64 Unk_c32d50(void*);
UNK_LOCAL void Unk_c32e10_update();
UNK_LOCAL void Unk_c32e20_set(const Unk_c32e20*, Unk_c32e20_arg1*);
UNK_LOCAL void Unk_c32e30_set(const Unk_c32e30*, Unk_c32e30_arg1*);
UNK_LOCAL u64 Unk_c32e40(void*);
UNK_LOCAL void Unk_c32f00_update();
UNK_LOCAL void Unk_c32f10_set(const Unk_c32f10*, Unk_c32f10_arg1*);
UNK_LOCAL void Unk_c32f20_set(const Unk_c32f20*, Unk_c32f20_arg1*);

extern const Unk_5cfad0_Literal Unk_23da738 __attribute__((visibility("hidden")));

struct Unk_c2f7c0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x4c0 - 0x10];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x5f8 - 0x4c8];
    Unk_24450e8* field_5f8;
    Unk_24450e8* field_600;
};
PKMN_OFFSET_ASSERT(Unk_c2f7c0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c2f7c0_Self, field_5f8, 0x5f8);

// Makes a node, named by a hash, appends it to the view's panes and keeps it.
inline void Unk_c2f7c0_Append(Unk_c2f7c0_Self* self, u64 key, Unk_24450e8*& kept) {
    Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(self->field_8));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    {
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    kept = node;
}

// 0x7100c2f7c0
void Unk_c2f7c0(void* a0) {
    Unk_c2f7c0_Self* self = static_cast<Unk_c2f7c0_Self*>(a0);
    Unk_c2f7c0_Append(self, 0x1788011e7fb789c, self->field_5f8);
    self->field_5f8->field_a8 = 0x80000000;
    {
        Unk_24450e8* node = self->field_5f8;
        node->field_2b0 = Unk_23da738.Unk_5cfad0();
    }
    {
        Unk_add740_Callable& slot0 = self->field_5f8->field_230;
        Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
        Unk_add740_Callable callback0(self, Unk_c32b70, Unk_c32c30_update, Unk_c32c40_set,
                                      Unk_c32c50_set);
        slot0.Assign(old0, callback0);
        Unk_add740_Callable& slot1 = self->field_5f8->field_130;
        Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
        Unk_add740_Callable callback1(self, Unk_c32c60, Unk_c32d20_update, Unk_c32d30_set,
                                      Unk_c32d40_set);
        slot1.Assign(old1, callback1);
    }
    Unk_c2f7c0_Append(self, 0x1f549f2677e93349, self->field_600);
    self->field_600->field_a8 = 0x20000000;
    {
        Unk_24450e8* node = self->field_600;
        node->field_2b0 = Unk_23da738.Unk_5cfad0();
    }
    {
        Unk_add740_Callable& slot0 = self->field_600->field_230;
        Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
        Unk_add740_Callable callback0(self, Unk_c32d50, Unk_c32e10_update, Unk_c32e20_set,
                                      Unk_c32e30_set);
        slot0.Assign(old0, callback0);
        Unk_add740_Callable& slot1 = self->field_600->field_130;
        Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
        Unk_add740_Callable callback1(self, Unk_c32e40, Unk_c32f00_update, Unk_c32f10_set,
                                      Unk_c32f20_set);
        slot1.Assign(old1, callback1);
    }
}
