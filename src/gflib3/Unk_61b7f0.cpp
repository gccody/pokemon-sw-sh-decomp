// Scope: common
// Settings that a group of drawn objects passes on to the materials of its
// models. Placeholder names: rename once the classes are known.
#include <cstring>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_61b7f0_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

struct Unk_17874f0;
struct Unk_5fcfe0;

void Unk_17874f0_set(Unk_17874f0* self);
void Unk_5fcfe0_set(Unk_5fcfe0* self, f32 value);
void Unk_610b20(void* model, void* state);

struct Unk_61b7f0_Blend {
    void Unk_Reset() { Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(this)); }

    u8 _0[0x2];
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 _5[0x3];
};

// The state that Unk_610b20 gives a model.
struct Unk_61b7f0_State {
    u32 field_0;
    u16 field_4_0 : 2;
    u16 field_4_2 : 1;
    u16 field_4_3 : 13;
    u8 _6[0x2];
    Unk_61b7f0_Blend field_8;
    u8 _10[0x30];
};
PKMN_SIZE_ASSERT(Unk_61b7f0_State, 0x40);
PKMN_OFFSET_ASSERT(Unk_61b7f0_State, field_8, 0x8);

struct Unk_61b7f0_Part {
    u8 _0[0x1f0];
};

struct Unk_61b7f0_Model {
    u8 _0[0x750];
    Unk_61b7f0_Vector<Unk_61b7f0_Part> field_750;
    u8 _780[0x8c];
    u32 field_80c[0x10];
};
PKMN_OFFSET_ASSERT(Unk_61b7f0_Model, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_61b7f0_Model, field_80c, 0x80c);

struct Unk_61b7f0_Entry {
    Unk_61b7f0_Model* field_0;
    void* field_8;
};

struct Unk_61b7f0_Scene {
    u8 _0[0x170];
    Unk_61b7f0_Vector<Unk_61b7f0_Entry> field_170;
};
PKMN_OFFSET_ASSERT(Unk_61b7f0_Scene, field_170, 0x170);

struct Unk_61b7f0_Drawn {
    u8 _0[0x1d8];
    bool field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_61b7f0_Drawn, field_1d8, 0x1d8);

struct Unk_61b7f0_Self {
    void Unk_SetChanged() {
        for (Unk_61b7f0_Drawn* drawn : field_0)
            drawn->field_1d8 = true;
    }

    Unk_61b7f0_Vector<Unk_61b7f0_Drawn*> field_0;
    Unk_61b7f0_Scene* field_30;
};
PKMN_OFFSET_ASSERT(Unk_61b7f0_Self, field_30, 0x30);

// 0x710061b7f0
void Unk_61b7f0(void* a0, bool on, u8 a2, u8 a3) {
    Unk_61b7f0_Self* self = static_cast<Unk_61b7f0_Self*>(a0);
    const u32 count = self->field_30->field_170.size();
    for (u32 i = 0; i < count; ++i) {
        Unk_61b7f0_Model* model = self->field_30->field_170[i].field_0;
        Unk_61b7f0_State state;
        std::memcpy(&state, model->field_80c, sizeof(state));
        if (on) {
            state.field_4_2 = 1;
            state.field_8.field_3 = a3;
            state.field_8.field_2 = 2;
            state.field_8.field_4 = a2;
        } else {
            state.field_4_2 = 0;
            state.field_8.Unk_Reset();
        }
        Unk_610b20(model, &state);
    }
    self->Unk_SetChanged();
}

// 0x710061ba90
void Unk_61ba90(void* a0, bool on, u8 a2, u8 a3) {
    Unk_61b7f0_Self* self = static_cast<Unk_61b7f0_Self*>(a0);
    const u32 count = self->field_30->field_170.size();
    for (u32 i = 0; i < count; ++i) {
        Unk_61b7f0_Model* model = self->field_30->field_170[i].field_0;
        Unk_61b7f0_State state;
        std::memcpy(&state, model->field_80c, sizeof(state));
        if (on) {
            state.field_4_2 = 1;
            state.field_8.field_3 = a3;
            state.field_8.field_4 = a2;
        } else {
            state.field_4_2 = 0;
            state.field_8.Unk_Reset();
        }
        Unk_610b20(model, &state);
    }
    self->Unk_SetChanged();
}

// 0x710061bd20
void Unk_61bd20(void* a0, f32 value) {
    Unk_61b7f0_Self* self = static_cast<Unk_61b7f0_Self*>(a0);
    const u32 count = self->field_30->field_170.size();
    for (u32 i = 0; i < count; ++i) {
        Unk_61b7f0_Model* model = self->field_30->field_170[i].field_0;
        const size_t parts = model->field_750.size();
        for (size_t j = 0; parts > j; ++j)
            Unk_5fcfe0_set(reinterpret_cast<Unk_5fcfe0*>(&model->field_750[j]), value);
    }
    self->Unk_SetChanged();
}
