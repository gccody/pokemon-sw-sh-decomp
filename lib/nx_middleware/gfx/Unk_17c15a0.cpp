// Scope: common
//
// Draws an emitter, or passes it on to a function that draws it.
// Placeholder names.
#include <types.h>

struct Unk_17c15a0_Resource {
    u8 _0[0x330];
    s32 field_330;
};
struct Unk_17c15a0_Data {
    u8 _0[0x750];
    bool field_750;
};
struct Unk_17c15a0_Emitter {
    // Without anything to draw.
    bool Unk_IsEmpty() const {
        if (field_a0->field_750 && field_2 && field_70 > 0.0f &&
            (field_28 > 0 || (field_28 == 0 && static_cast<u32>(field_238->field_330 - 1) < 3)))
            return false;
        return true;
    }

    u8 _0[2];
    bool field_2;
    u8 _3[0x25];
    s32 field_28;
    u8 _2c[0x14];
    u32 field_40;
    u8 _44[0x2c];
    f32 field_70;
    u8 _74[0x24];
    void* field_98;
    Unk_17c15a0_Data* field_a0;
    u8 _a8[0x190];
    Unk_17c15a0_Resource* field_238;
    u8 _240[0x1b8];
    u64 field_3f8;
    u32 field_400;
};
PKMN_OFFSET_ASSERT(Unk_17c15a0_Emitter, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17c15a0_Emitter, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17c15a0_Emitter, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17c15a0_Emitter, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17c15a0_Emitter, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17c15a0_Emitter, field_3f8, 0x3f8);

struct Unk_17c15a0_View {
    u8 _0[0x10];
    u32 field_10;  // which emitters it shows
    u32 field_14;
};
struct Unk_17c15a0_Self {
    u8 _0[0x20];
    void* field_20;
    u8 _28[8];
    u32 field_30;
};

// What the two functions get.
struct Unk_17c15a0_TestArg {
    Unk_17c15a0_Emitter* field_0;
    u64 field_8;
};
struct Unk_17c15a0_DrawArg {
    Unk_17c15a0_DrawArg(void* commands, void* renderer, Unk_17c15a0_Emitter* emitter, u32 a3,
                        bool a4, u64 a5, u32 a6, Unk_17c15a0_View* view)
        : field_0(commands),
          field_8(renderer),
          field_10(nullptr),
          field_18(emitter),
          field_20(false),
          field_24(a3) {
        field_34 = a4;
        field_28 = a5;
        field_30 = a6;
        field_38 = view;
    }

    void* field_0;
    void* field_8;
    void* field_10;
    Unk_17c15a0_Emitter* field_18;
    bool field_20;
    u32 field_24;
    u64 field_28;
    u32 field_30;
    bool field_34;
    Unk_17c15a0_View* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17c15a0_DrawArg, field_38, 0x38);
typedef bool (*Unk_17c15a0_Test)(Unk_17c15a0_TestArg* arg);
typedef void (*Unk_17c15a0_Draw)(Unk_17c15a0_DrawArg* arg);

u64 Unk_17df7a0(void* renderer, u64 kind);
void Unk_17df650(void* renderer, void* commands, void* emitter, u32 a3, u64 a4, void* view);

// 0x71017c15a0
void Unk_17c15a0(void* a0, void* commands, void* a2, u32 kinds, bool a4, u64 a5, void* a6, u64 a7,
                 u64 a8) {
    Unk_17c15a0_Self* self = static_cast<Unk_17c15a0_Self*>(a0);
    Unk_17c15a0_Emitter* emitter = static_cast<Unk_17c15a0_Emitter*>(a2);
    Unk_17c15a0_View* view = static_cast<Unk_17c15a0_View*>(a6);
    Unk_17c15a0_Test test = reinterpret_cast<Unk_17c15a0_Test>(a7);
    Unk_17c15a0_Draw draw = reinterpret_cast<Unk_17c15a0_Draw>(a8);

    void* shader = emitter->field_98;
    bool empty = emitter->Unk_IsEmpty();
    u32 shown = emitter->field_40;
    u32 views = view->field_10;
    s32 kind = 1 << emitter->field_400;
    emitter->field_3f8 = Unk_17df7a0(self->field_20, kind);
    if (shader == nullptr || empty || !(views & shown) || !(kind & kinds))
        return;
    if (test != nullptr) {
        Unk_17c15a0_TestArg arg;
        arg.field_0 = emitter;
        arg.field_8 = a5;
        if (!test(&arg))
            return;
    }
    void* renderer = self->field_20;
    if (draw != nullptr) {
        Unk_17c15a0_DrawArg arg(commands, renderer, emitter, view->field_14, a4, a5, self->field_30,
                                view);
        draw(&arg);
    } else {
        Unk_17df650(renderer, commands, emitter, a4, a5, view);
    }
}
