// Scope: common
// Hands the nine item slots over: takes what's kept of the last ones, and asks the items for
// new ones.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The object its first calls go to: it's told what to do by its slot 13.
class Unk_2432458 : public Unk_239a418 {
public:
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void* vf12();
    virtual u64 vf13();
    virtual void vf14(void*);
};

struct Unk_d6d820_Item {
    u16 field_0;
    u32 field_4;
    u16 field_8;
};
PKMN_SIZE_ASSERT(Unk_d6d820_Item, 0xc);

struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1d8];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);

struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);

struct Unk_d6d820_Kept : Unk_239a418 {
    u8 _60[0x4dc - 0x60];
    Unk_d6d820_Item field_4dc[9];
    u8 field_548;
    bool field_549;
};
PKMN_OFFSET_ASSERT(Unk_d6d820_Kept, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_d6d820_Kept, field_549, 0x549);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_d6d820_Kept* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);

struct Unk_d6d820_Self {
    void SetItem(s32 index, Unk_d6d820_Item item) {
        field_98[index].field_0 = item.field_0;
        field_98[index].field_8 = item.field_8;
        field_98[index].field_4 = item.field_4;
    }
    u8 _0[0x98];
    Unk_d6d820_Item field_98[9];
    bool field_104;
};
PKMN_OFFSET_ASSERT(Unk_d6d820_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d6d820_Self, field_104, 0x104);

extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u32 Unk_1366cd0(Unk_2432458* items, s32 kind);
bool Unk_1367100(Unk_2432458* items, u16 item, u16 count, bool);

// 0x7100d6d820
void Unk_d6d820(void* a0) {
    Unk_d6d820_Self* self = static_cast<Unk_d6d820_Self*>(a0);
    Unk_239a418_Ref<Unk_2432458> items(Unk_24ba4e0->field_1d8);
    items.m_ptr->vf14(Unk_24ba560->field_68);
    Unk_1367100(items.m_ptr, 4, 50, true);
    Unk_1367100(items.m_ptr, 17, 1, true);
    Unk_239a418_Ref<Unk_d6d820_Kept> kept(Unk_24ba5a8->field_90);
    self->field_104 = kept.m_ptr->field_549;
    for (s32 i = 0; i < 9; ++i) {
        self->SetItem(i, kept.m_ptr->field_4dc[i]);
        const u16 count = Unk_1366cd0(items.m_ptr, i);
        kept.m_ptr->field_4dc[i].field_0 = 0;
        kept.m_ptr->field_4dc[i].field_4 = 0;
        kept.m_ptr->field_4dc[i].field_8 = count;
    }
    kept.m_ptr->field_549 = false;
}
