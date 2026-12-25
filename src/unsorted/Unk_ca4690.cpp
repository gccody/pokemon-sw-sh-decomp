// Scope: common
//
// Makes a trainer's team of the battle tower: the Pokemon from the trainer's
// entry of the table, and one item each, an item two of them would hold
// replaced by the next of four others. Placeholder names: rename once the
// class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13b0640.h"

struct Unk_762d70;
struct Unk_762d90;

// A team's Pokemon by their places (at +0xa0).
class Unk_ca4690_Team {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};

struct Unk_ca4690_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x18];
    u8 field_78[0x28];
    Unk_ca4690_Team* field_a0;
    u8 _a8[0x8];
    s32 field_b0;  // which of the tower's two battles
    void* field_b8;
    u8 _c0[0x70];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_ca4690_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ca4690_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ca4690_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca4690_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ca4690_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ca4690_Self, field_130, 0x130);

s32 Unk_134c510(Unk_13b09f0_Object* self, s32 index);
void Unk_de5330(void* self, void* arg1, const u64& trainer, u32 count, void* arg4);
u64 Unk_de5a50(void* self, void* trainer);
u16 Unk_762d70_call(const Unk_762d70* self);              // the item it holds
void Unk_762d90_call(const Unk_762d90* self, u16 value);  // has it hold an item

// 0x7100ca4690
void Unk_ca4690(Unk_ca4690_Self* self) {
    static const s32 kOthers[] = {158, 275, 157, 217};
    const s32 count = self->field_b0 == 1 ? 4 : 3;
    Unk_239a418_Ref2<Unk_13b09f0_Object> tower = Unk_24ba4e0->field_290;
    char name[0x20];
    snprintf(name, sizeof(name), "tower_tr_%03d", Unk_134c510(tower.m_ptr, self->field_b0));
    u64 trainer = Unk_5cfaf0_Name::Hash(name);
    Unk_de5330(self->field_b8, self->field_78, trainer, count, self->field_58);
    self->field_130 = Unk_de5a50(self->field_b8, &trainer);

    u16 items[4] = {};
    u16 item = Unk_762d70_call(static_cast<const Unk_762d70*>(self->field_a0->vf10(0)));
    s32 n = 0;
    s32 others = 0;
    while (n < count) {
        bool taken = false;
        for (s32 i = 0; i < n; ++i) {
            if (item != 0 && items[i] == item) {
                taken = true;
                break;
            }
        }
        if (taken) {
            item = kOthers[others++];
            continue;
        }
        items[n++] = item;
        if (n < count)
            item = Unk_762d70_call(static_cast<const Unk_762d70*>(self->field_a0->vf10(n)));
    }
    for (u32 i = 0; i < static_cast<u32>(count); ++i) {
        void* pokemon = self->field_a0->vf10(i);
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(pokemon)) != items[i])
            Unk_762d90_call(static_cast<const Unk_762d90*>(pokemon), items[i]);
    }
}
