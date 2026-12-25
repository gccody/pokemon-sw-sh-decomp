// Scope: common
// ui2d: the animations of the parts a layout has.
// Written from the executable. Placeholder names.
#include <types.h>
#include <string.h>

struct Unk_17b48f0_Item {
    u8 _0[0x40];
    char field_40[0x20];
    u8 field_60[0x20];
};
PKMN_OFFSET_ASSERT(Unk_17b48f0_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Item, field_60, 0x60);

struct Unk_17b48f0_Model {
    struct Unk_179f3b0_Self* field_0;
    u8 _8[0xb0];
    Unk_17b48f0_Item* field_b8;
    s32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_c0, 0xc0);

struct Unk_17b48f0_T {
    void* field_0;
    Unk_17b48f0_Model* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b48f0_T, field_8, 0x8);

struct Unk_17b48f0_Pane {
    u8 _0[0xe8];
    struct {
        u8 _0[0x18];
        void* field_18;
    }* field_e8;
};

struct Unk_17b48f0_Data {
    void* field_0;
    Unk_17b48f0_Model* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b48f0_Data, field_8, 0x8);

Unk_17b48f0_Pane* Unk_179f3b0(Unk_179f3b0_Self*, void*);
Unk_17b48f0_Data* Unk_17aa9f0(void*, u32);
void Unk_1796bd0(Unk_17b48f0_Model*, void*, f32);
// 0x71017b48f0
void Unk_17b48f0(Unk_17b48f0_T* self, f32, f32 value) {
    Unk_17b48f0_Model* model = self->field_8;
    if (model == nullptr)
        return;
    for (int i = 0; i < model->field_c0; ++i) {
        u8* value60 = model->field_b8[i].field_60;
        char* name = model->field_b8[i].field_40;
        Unk_17b48f0_Model* target = model;
        if (strcmp(name, "body") != 0) {
            Unk_17b48f0_Pane* pane = Unk_179f3b0(model->field_0, name);
            if (pane == nullptr)
                continue;
            Unk_17b48f0_Data* data = Unk_17aa9f0(pane->field_e8->field_18, 0x13);
            if (data == nullptr)
                continue;
            target = data->field_8;
            if (target == nullptr)
                continue;
        }
        Unk_1796bd0(target, value60, value);
    }
}

