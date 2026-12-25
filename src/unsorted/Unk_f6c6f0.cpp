// Scope: common
// Unk_27e15d0, the class the mystery gift views Unk_23ff740 and Unk_23ffe00
// share (src/unsorted/Unk_f6bf00.h): its slots 10 and 12, its buttons' panes
// and grid cells, and the lookup of the "message" view; and a member with a
// callable of Unk_24006c0's (src/unsorted/Unk_24006c0.h).
#include "contents/common/cast.h"
#include "contents/common/views.h"
#include "unsorted/Unk_24006c0.h"
#include "unsorted/Unk_f6bf00.h"

// Its grid (+0x5e8): the cell it is on, and a cell's state.
struct Unk_14e6d50;
struct Unk_14e6d50_Pair {
    s32 field_0;
    s32 field_4;
};
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);
void Unk_14e6550(u64 handle, void* arg, bool arg2, bool arg3);
// Where the button with the pane `hash` is in the grid, and its size, in cells.
void Unk_14e62c0(u64 handle, const u64& hash, Unk_14e62c0_Cell* cell, Unk_14e62c0_Cell* size);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, u32 value);

// Its panes.
void Unk_14e1a00(void* pane, bool value);
void Unk_14e1a30(u64 pane, bool value);

void Unk_e80580(u64 view, bool arg1, bool arg2);
void Unk_f67840(Unk_23f4660* self, u64 arg1, const Unk_5cfaf0_Name& name, u64 arg3);

// 0x7100f6c6f0
void Unk_f6c6f0(Unk_27e15d0* self, u32 state) {
    Unk_f677f0(self, state);
    switch (state) {
        case 0:
        case 2: {
            Unk_14e6d50_Pair cell =
                Unk_14e6d50_split(reinterpret_cast<const Unk_14e6d50*>(self->field_5e8()));
            Unk_14e6550(self->field_5e8(), &cell, 1, 0);
            self->field_670 = 1;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
            break;
        }
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_670 = -1;
            self->vf22();
            break;
    }
}

// 0x7100f6c7b0
// Slot 10: which button was picked, by its pane's name (field_5f8's hashes).
void Unk_f6c7b0(Unk_27e15d0* self, void* arg, u64 hash) {
    u32 button;
    switch (hash) {
        case Unk_5cfaf0_Name::Hash("btn_00"):
            button = 0;
            break;
        case Unk_5cfaf0_Name::Hash("btn_01"):
            button = 1;
            break;
        case Unk_5cfaf0_Name::Hash("btn_02"):
            button = 2;
            break;
        case Unk_5cfaf0_Name::Hash("btn_03"):
            button = 3;
            break;
        case Unk_5cfaf0_Name::Hash("btn_04"):
            button = 4;
            break;
        default:
            button = 0;
            break;
    }
    self->field_5e0 = button;
}

// 0x7100f6c840
void Unk_f6c840(Unk_27e15d0* self, s32 index, const Unk_5cfaf0_Name& name, u64 arg) {
    Unk_f67840(self, self->field_5f8[index].field_10, name, arg);
}

// 0x7100f6c850
void Unk_f6c850(void* self, s32 index, bool value) {
    if (void* pane = static_cast<Unk_27e15d0*>(self)->field_5f8[index].field_8)
        Unk_14e1a00(pane, value);
}

// 0x7100f6c870
// Hides the button's pane and clears its cells.
// NON_MATCHING: the outer loop's bound adds the two loaded values the other
// way round (add w11, w10, w9 for add w11, w9, w10); writing the sum the
// other way reallocates the loop's registers.
void Unk_f6c870(Unk_27e15d0* self, s32 index) {
    Unk_27e15d0_Button& button = self->field_5f8[index];
    if (button.field_8)
        Unk_14e1a00(button.field_8, false);
    if (button.field_8)
        Unk_14e1a30(reinterpret_cast<u64>(button.field_8), 0);
    u64 grid = self->field_5e8();
    Unk_14e62c0_Cell cell = {0, 0};
    Unk_14e62c0_Cell size = {0, 0};
    Unk_14e62c0(grid, self->field_5f8[index].field_0, &cell, &size);
    for (s32 row = cell.field_4; row < cell.field_4 + size.field_4; row++) {
        for (s32 column = cell.field_0; column < cell.field_0 + size.field_0; column++) {
            Unk_14e62c0_Cell at = {column, row};
            Unk_14e6d90(grid, at, false);
        }
    }
}

// What Unk_e7eb10 finds by index: what it holds at +0x60.
class Unk_f6c9f0_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
static_assert(__builtin_offsetof(Unk_f6c9f0_Entry, field_60) == 0x60, "Unk_f6c9f0_Entry::field_60");

Unk_239a418_Ref<Unk_f6c9f0_Entry> Unk_e7eb10(u64 self, u32 index);

// The views it looks the "message" view up in, and what Unk_e7eb10 looks in.
struct Unk_f6c9f0_Views : public Unk_a7bb80_Views {
    u8 _90[0x20];
    u64 field_b0;
};
static_assert(__builtin_offsetof(Unk_f6c9f0_Views, field_b0) == 0xb0, "Unk_f6c9f0_Views::field_b0");

// The view named "message", a system message view (vtable 0x71023ff8f0; its
// type getter is in src/unsorted/types/Unk_f668c0.cpp): what it was opened
// with (raw, not a reference).
class Unk_23ff8e0 : public Unk_23f6218 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f6218::Unk_GetType());
        return &type;
    }

    Unk_239a418* field_6f8;
};
static_assert(__builtin_offsetof(Unk_23ff8e0, field_6f8) == 0x6f8, "Unk_23ff8e0::field_6f8");

// 0x7100f6c9f0
void Unk_f6c9f0(Unk_23ff8e0** out, Unk_f6c9f0_Views* views) {
    Unk_239a418_Ref<Unk_239a418> object = Unk_e7eb10(views->field_b0, 0).m_ptr->field_60;
    Unk_23ff8e0* view = views->Unk_a7bb80<Unk_23ff8e0>("message");
    *out = view;
    view->field_6f8 = object.m_ptr;
}

struct Unk_eb8ea0;
bool Unk_eb8c60(u64 view);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* self);

// 0x7100f6cb40
// Calls the callable with the object's value, once, when the object says so.
void Unk_f6cb40(Unk_24006c0_b0* self) {
    if (self->field_0 && self->field_8 &&
        (Unk_eb8c60(self->field_0) || Unk_eb8e80(self->field_0))) {
        if (self->field_10.field_0) {
            u32 value = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_0));
            reinterpret_cast<void (*)(void*, u32*)>(self->field_10.field_0)(self->field_10.field_20,
                                                                            &value);
        }
        self->field_8 = false;
    }
}
