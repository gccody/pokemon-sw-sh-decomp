// Scope: common
#include <types.h>

struct Unk_b3d8c0_Entry {
    u8 _0[0x130];
};

struct Unk_cfa610_Model;
struct Unk_5cfaf0_Name;
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

struct Unk_b3d8c0_Table {
    Unk_b3d8c0_Entry* Unk_Find(u64* id) {
        const s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(this),
                                     *reinterpret_cast<const Unk_5cfaf0_Name*>(id));
        return index >= 0 ? &field_1b8[index] : nullptr;
    }

    u8 _0[0x1b8];
    Unk_b3d8c0_Entry* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_b3d8c0_Table, field_1b8, 0x1b8);

struct Unk_b3d8c0_Owner {
    u8 _0[0x350];
    Unk_b3d8c0_Table* field_350;
};
PKMN_OFFSET_ASSERT(Unk_b3d8c0_Owner, field_350, 0x350);

u64* Unk_b364c0(void* self, u32 index);

struct Unk_b3d8c0_Self {
    u8 _0[0xa0];
    void* field_a0;
    u64 field_a8;
    u8 _b0[0x68];
    Unk_b3d8c0_Owner* field_118;
    u8 _120[0x18];
    Unk_b3d8c0_Entry* field_138;
    Unk_b3d8c0_Entry* field_140;
};
PKMN_OFFSET_ASSERT(Unk_b3d8c0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b3d8c0_Self, field_140, 0x140);

// 0x7100b3d8c0
void Unk_b3d8c0(Unk_b3d8c0_Self* self) {
    Unk_b3d8c0_Table* const table = self->field_118->field_350;
    self->field_138 = table->Unk_Find(Unk_b364c0(self->field_a0, 0));
    if (self->field_a8 == *Unk_b364c0(self->field_a0, 9) ||
        self->field_a8 == *Unk_b364c0(self->field_a0, 10))
        self->field_140 = table->Unk_Find(Unk_b364c0(self->field_a0, 5));
    else if (self->field_a8 == *Unk_b364c0(self->field_a0, 11))
        self->field_140 = table->Unk_Find(Unk_b364c0(self->field_a0, 8));
}
