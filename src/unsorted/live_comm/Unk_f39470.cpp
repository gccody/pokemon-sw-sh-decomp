// Scope: common
// The battle's view of live communication ("LiveCommViewBattle", 0x7100f39c10):
// its choices of a stamp's kind, each with its text and its picture.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_e84250_Node.h"
#include "unsorted/live_comm/Unk_f38cc0.h"

// The list of the choices.
class Unk_f39470_List : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();

    u8 _60[0xb0 - 0x60];
    Unk_add740_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f39470_List, field_b0, 0xb0);

// A place in the list.
struct Unk_f39470_Cell {
    s32 field_0;
    s32 field_4;
};

struct Unk_f39470_Self {
    u8 _0[0x60];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[0x2b0 - 0x100];
    Unk_239a418_Ref<Unk_f38cc0_Parts> field_2b0;
    u8 _2b8[0x5e0 - 0x2b8];
    Unk_f39470_List* field_5e0;
    u8 _5e8[0x620 - 0x5e8];
    Unk_1106320_Node field_620;
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f39470_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f39470_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f39470_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_f39470_Self, field_630, 0x630);

struct Unk_f39470_Text {
    u64 field_0;
    u64 field_8;
};
extern const Unk_f39470_Text Unk_23fd2f0[3];
extern s32 Unk_23fd320[];

struct Unk_14e1b40_Self;
struct Unk_f39b70;
struct Unk_f39b70_arg1;
struct Unk_f39b80;
struct Unk_f39b80_arg1;
void* Unk_e840a0(Unk_23f4760* view, const char* name);
void Unk_14e1a00(void* element, bool shown);
void Unk_14e1a30(u64 element, bool on);
void Unk_14e1b40(Unk_14e1b40_Self* element);
void Unk_14e6550(u64 list, void* cell, bool now, bool);
void Unk_f1d9b0(void* image, void* file, u32, void* then);
void Unk_f39470(void* a0, s32 kind);

UNK_LOCAL void Unk_f39a20(void* captured, const Unk_f39470_Cell* cell);
UNK_LOCAL void Unk_f39b60_update();
UNK_LOCAL void Unk_f39b70_set(const Unk_f39b70*, Unk_f39b70_arg1*);
UNK_LOCAL void Unk_f39b80_set(const Unk_f39b80*, Unk_f39b80_arg1*);

// Shows a picture's file, then calls `then`.
inline void Unk_f39470_Load(void* image, Unk_11069b0_String file, Unk_add740_Callable then) {
    Unk_f1d9b0(image, &file, 0, &then);
}

// Sets a message's text and lays its pane out again.
// 0x7100f38cc0
void Unk_f38cc0(void* a0, u64 label, u64 pane, void* message, u32 index) {
    Unk_f39470_Self* self = static_cast<Unk_f39470_Self*>(a0);
    Unk_f38cc0_SetText(self->field_2b0, &label, &pane, *static_cast<Unk_239a418**>(message), index);
}

// 0x7100f38dd0
void Unk_f38dd0(void* a0) {
    Unk_f39470_Self* self = static_cast<Unk_f39470_Self*>(a0);
    self->field_5e0 = reinterpret_cast<Unk_f39470_List*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_00"));
    self->field_5e0->vf10();
    Unk_14e6550(reinterpret_cast<u64>(self->field_5e0), Unk_AddressOf(Unk_f39470_Cell()), true,
                false);
    Unk_14e1a00(self->field_5e0, true);
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5e0), true);
    Unk_14e1a00(self->field_5e0, false);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(self->field_5e0));
    {
        Unk_f39470_List* list = self->field_5e0;
        const Unk_add740_Callable::Dispose old = list->field_b0.field_0.field_8;
        Unk_add740_Callable moved;
        moved.Unk_Take(self, Unk_f39a20, Unk_f39b60_update, Unk_f39b70_set, Unk_f39b80_set);
        list->field_b0.Assign(old, moved);
    }
}

// Shows the picture of a kind.
// 0x7100f39470
void Unk_f39470(void* a0, s32 kind) {
    Unk_f39470_Self* self = static_cast<Unk_f39470_Self*>(a0);
    Unk_1106320_Node table = self->field_620.Unk_11063e0("stamp_table");
    for (u64 i = 0; Unk_1106280(table) > i; i++) {
        if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == Unk_23fd320[kind]) {
            const Unk_1106320_Node row = table.Unk_1106320(static_cast<u32>(i));
            Unk_f39470_Load(self->field_630, row.Unk_11063e0("fieldImageName").Unk_11069b0(""),
                            Unk_add740_Callable());
            break;
        }
    }
}

// The cell the list moved to: its text and its picture.
static void Unk_f39470_Choose(Unk_f39470_Self* self, Unk_f39470_Cell cell) {
    const Unk_239a418_Ref<Unk_239a418> message = Unk_f38cc0_GetMessage(self->field_60);
    if (static_cast<u32>(cell.field_4) < 3) {
        Unk_f38cc0(self, Unk_23fd2f0[cell.field_4].field_8, 0x726adda42ac604ba,
                   Unk_AddressOf(Unk_239a418_Ref<Unk_239a418>(message)), 0);
        Unk_f39470(self, cell.field_4);
    }
}

// 0x7100f39a20
void Unk_f39a20(void* captured, const Unk_f39470_Cell* cell) {
    Unk_f39470_Choose(*static_cast<Unk_f39470_Self**>(captured), *cell);
}
