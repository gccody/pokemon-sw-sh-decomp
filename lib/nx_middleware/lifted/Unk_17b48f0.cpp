// Scope: common
// ui2d: the animations of the parts a layout has.
// Written from the executable. Placeholder names.
#include <string.h>
#include <types.h>

#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_17b48f0_Item {
    u8 _0[0x40];
    char field_40[0x20];
    u8 field_60[0x20];
};
PKMN_OFFSET_ASSERT(Unk_17b48f0_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Item, field_60, 0x60);

// An event of the layout: a kind and its arguments. The queue takes one from
// its free ones (field_18) and puts it with the others (field_8).
struct Unk_1796bd0_Event : Unk_179cc10_ListNode {
    s32 field_10;
    u8 _14[4];
    const void* field_18;
    const void* field_20;
    const void* field_28;
    s32 field_30;
};
struct Unk_1796bd0_Queue {
    void* field_0;
    Unk_179cc10_List field_8;
    Unk_179cc10_List field_18;
    void Unk_Push(s32 kind, const void* a2, const void* a3, const void* a4, s32 a5) {
        if (field_18.empty())
            return;
        Unk_1796bd0_Event* event = static_cast<Unk_1796bd0_Event*>(field_18.begin());
        field_18.erase(event);
        event->field_10 = kind;
        event->field_18 = a2;
        event->field_20 = a3;
        event->field_28 = a4;
        event->field_30 = a5;
        field_8.push_back(event);
    }
};
struct Unk_1796bd0_Item : Unk_179cc10_ListNode {
    char field_10[0x20];
    f32 field_30;
    f32 field_34;
    u8 _38[8];
    f32 field_40;
};
struct Unk_1796bd0_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void* a1, const char* name, f32 from, f32 to);
};
struct Unk_17b47f0_Part {
    u8 _0[0xb0];
    char field_b0[0x20];
};
struct Unk_17b48f0_Model {
    struct Unk_179f3b0_Self* field_0;
    void* field_8;
    u8 _10[0x10];
    void* field_20;
    u8 _28[8];
    Unk_17b47f0_Part* field_30[8];
    s32 field_70;
    u8 _74[4];
    Unk_1796bd0_Queue field_78;
    Unk_1796bd0_Queue* field_a0;
    Unk_179cc10_Items field_a8;
    Unk_17b48f0_Item* field_b8;
    s32 field_c0;
    u8 _c4[0xc];
    Unk_1796bd0_Listener* field_d0;
    Unk_1796bd0_Item* Unk_Find(const char* name) {
        for (Unk_179cc10_Items::Iterator it = field_a8.begin(); it != field_a8.end(); ++it) {
            Unk_1796bd0_Item* item = static_cast<Unk_1796bd0_Item*>(it.field_0);
            if (strcmp(item->field_10, name) == 0)
                return item;
        }
        return nullptr;
    }
    f32 Unk_Value(const char* name) { return Unk_Find(name)->field_40; }
    int Unk_Index(const char* name) const {
        if (field_20 != nullptr) {
            for (int i = 0; i < field_70; ++i) {
                if (strcmp(field_30[i]->field_b0, name) == 0)
                    return i;
            }
        }
        return -1;
    }
};
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_17b48f0_Model, field_d0, 0xd0);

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
void Unk_17b9db0(void*, f32, f32);

// 0x7101796bd0
void Unk_1796bd0(Unk_17b48f0_Model* self, void* a1, f32 a2) {
    const char* name = static_cast<const char*>(a1);
    f32 old = self->Unk_Value(name);
    f32 value = a2;
    Unk_1796bd0_Item* item = self->Unk_Find(name);
    Unk_17b9db0(&value, item->field_30, item->field_34);
    if (value != item->field_40) {
        item->field_40 = value;
        self->field_a0->Unk_Push(7, item->field_10, item, nullptr, 1);
        f32 now = self->Unk_Value(name);
        if (self->field_d0 != nullptr)
            self->field_d0->vf4(self->field_8, name, old, now);
    }
}

// 0x71017b47f0
void Unk_17b47f0(Unk_17b48f0_T* self, const char* name, s32 a2) {
    if (a2 != 1)
        return;
    Unk_17b48f0_Model* model = self->field_8;
    if (model == nullptr)
        return;
    int index = model->Unk_Index(name);
    if (index == -1)
        return;
    Unk_1796bd0(model, const_cast<char*>("ScreenDecideIndex"), static_cast<f32>(index));
    self->field_8->field_78.Unk_Push(11, nullptr, nullptr, nullptr, 0);
}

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

