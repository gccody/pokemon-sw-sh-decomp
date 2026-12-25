// Scope: common
// The live tournament's top view (vtable 0x71023fdcf0, a class on
// Unk_23f4660 that src/unsorted/virtual and src/gflib3/families declare as
// Unk_23fdce0): its slots 8, 10, 15 and 16, and the functions that show and
// hide its panel. Unk_23f4660's header declares those slots without their
// arguments, so they're written as free functions over the view (as
// Unk_ba6c40.cpp's). Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_f67230.h"

// The cell a list is on (0x71014e6d50 splits its index).
struct Unk_14e6d50;
struct Unk_14e6d50_Pair {
    s32 field_0;
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_14e6d50_Pair, 0x8);
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);

// The view's panel ("normal_panel"), a list: what these functions call of it.
class Unk_f491c0_Panel {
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
    virtual void vf10();
};

// A tree of objects, as Unk_f49d90 walks it (Unk_f498d0.cpp).
class Unk_f49d90_Node : public Unk_239a418 {
public:
    u8 _60[0x70 - 0x60];
    Unk_239a418_Ref<Unk_f49d90_Node> field_70;
    Unk_239a418_Ref<Unk_f49d90_Node> field_78;
};
PKMN_OFFSET_ASSERT(Unk_f49d90_Node, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f49d90_Node, field_78, 0x78);

// Where Unk_f49d90 puts the first pickable object it finds.
class Unk_f49d90_Kind;
struct Unk_f49d90_Found {
    Unk_f49d90_Kind** field_0;
};
void Unk_f49d90(Unk_f49d90_Node* node, Unk_f49d90_Found* found, bool siblings);

// What the view's +0x100 member (Unk_23f4760) refers to at +0x3c0: the tree
// of its objects at +0x58.
struct Unk_f491c0_Objects {
    u8 _0[0x58];
    Unk_f49d90_Node* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f491c0_Objects, field_58, 0x58);

struct Unk_f491c0_Body {
    u8 _0[0x3c0];
    Unk_f491c0_Objects* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_f491c0_Body, field_3c0, 0x3c0);

// The view, 0x5f0 bytes (src/gflib3/families/Unk_790260.cpp): whether its
// panel is shown (+0x5cb), what it asks its state for (+0x5cc: 1 cancel,
// 2 decide, 3 and 4 for two keys, 5 after holding three buttons for three
// seconds), when that hold started and how long it's been (+0x5d0, +0x5d8,
// in nanoseconds, while +0x5e0 is set), and its panel's cell (+0x5e4).
class Unk_f491c0_View : public Unk_23f4660 {
public:
    Unk_f491c0_Body* Body() { return reinterpret_cast<Unk_f491c0_Body*>(&field_100); }

    bool field_5cb;
    u32 field_5cc;
    s64 field_5d0;
    s64 field_5d8;
    bool field_5e0;
    Unk_14e6d50_Pair field_5e4;
};
static_assert(sizeof(Unk_f491c0_View) == 0x5f0, "Unk_f491c0_View");
PKMN_OFFSET_ASSERT(Unk_f491c0_View, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_f491c0_View, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f491c0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f491c0_View, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f491c0_View, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f491c0_View, field_5e4, 0x5e4);

// What slot 15 fills in: the layout's and its uikit's file names (and a flag
// it clears).
struct Unk_f491c0_Layout {
    Unk_23f4660_Name field_0;
    Unk_23f4660_Name field_30;
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_f491c0_Layout, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f491c0_Layout, field_60, 0x60);

// Placeholders: the signatures are what the calls pass.
struct Unk_e83430;
u32 Unk_e83430_call(const Unk_e83430* self, void* arg);
u64 Unk_e84310(Unk_23f4760* self, const u64& key);
Unk_f491c0_Panel* Unk_e840a0(Unk_23f4760* self, const char* name);
bool Unk_e807d0(Unk_23f4660* view);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0* view, u32 arg);
bool Unk_eb6530(void* view);
void Unk_14e1a00(void* pane, bool visible);
void Unk_14e1a30(u64 pane, bool visible);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self* pane);
void Unk_14e6550(u64 pane, void* cell, bool arg2, bool arg3);
bool Unk_ea4740(const void* input, u64 mask);
bool Unk_ea4760(const void* input, u64 mask);

// The sounds it plays (0x71023fdde0, 0x71023fddf8).
static const Unk_5cfad0_Literal Unk_23fdde0("Play_UI_common_cancel");
static const Unk_5cfad0_Literal Unk_23fddf8("Play_UI_common_decide");

// Puts the first pickable object in the tree under `node` in `picked`.
static inline void Unk_f49d90_Find(Unk_f49d90_Node* node, Unk_f49d90_Kind** picked) {
    Unk_f49d90_Found found{picked};
    Unk_f49d90(node, &found, false);
}

// The first pickable object among the view's objects, if any.
static inline Unk_f49d90_Kind* Unk_f491c0_Picked(Unk_f491c0_View* self) {
    Unk_239a418_Ref<Unk_f49d90_Node> objects(self->Body()->field_3c0->field_58);
    Unk_f49d90_Kind* picked = nullptr;
    Unk_f49d90_Find(objects.Get(), &picked);
    return picked;
}

// 0x7100f491c0 (slot 15): its layout's files.
void Unk_f491c0(Unk_f491c0_View*, Unk_f491c0_Layout* layout) {
    Unk_27e15e0_MoveName(
        layout->field_0,
        Unk_c46830("bin/appli/live_tournament/bin/live_tournament_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/live_tournament/bin/uikit_live_tournament_top_00.bin"));
    layout->field_60 = false;
}

// 0x7100f493e0: shows or hides the pane of a key.
void Unk_f493e0(Unk_f491c0_View* self, bool visible) {
    Unk_14e1a30(Unk_e84310(&self->field_100, 0x84800ae152bcc465), visible);
}

// 0x7100f493a0 (slot 8): hides it.
void Unk_f493a0(Unk_f491c0_View* self) {
    Unk_f493e0(self, false);
}

// 0x7100f49430 (slot 10): what it asks for, for two keys.
void Unk_f49430(Unk_f491c0_View* self, u64, u64 key) {
    if (key == 0xc2a04d518cdd6eaa)
        self->field_5cc = 3;
    else if (key == 0xc2a04e518cdd705d)
        self->field_5cc = 4;
}

// 0x7100f49480 (slot 16): cancel and decide, and holding three buttons
// (whose presses restart the count) for three seconds.
bool Unk_f49480(Unk_f491c0_View* self, const void* input) {
    if (!Unk_e807d0(self) || Unk_eb6530(self))
        return false;
    if (Unk_f491c0_Picked(self) != nullptr)
        return false;

    if (Unk_ea4760(input, 0x2000000000000)) {
        Unk_1502120(Unk_23fdde0.Unk_5cfad0());
        self->field_5cc = 1;
        return true;
    }
    if (Unk_ea4760(input, 0x800000000)) {
        Unk_23f4760* layout = &self->field_100;
        Unk_1502120(Unk_23fddf8.Unk_5cfad0());
        self->field_5e4 = Unk_14e6d50_split(
            reinterpret_cast<const Unk_14e6d50*>(Unk_e840a0(layout, "normal_panel")));
        self->field_5cc = 2;
        return true;
    }

    bool pressed40 = Unk_ea4760(input, 0x40);
    bool pressed80 = Unk_ea4760(input, 0x80);
    bool pressed10 = Unk_ea4760(input, 0x10);
    bool held40 = Unk_ea4740(input, 0x40);
    bool held80 = Unk_ea4740(input, 0x80);
    bool held10 = Unk_ea4740(input, 0x10);
    if (!held40 || !held80 || !held10)
        return false;
    if (pressed40 || pressed80 || pressed10) {
        self->field_5e0 = true;
        self->field_5d0 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    }
    self->field_5d8 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0 - self->field_5d0;
    if (self->field_5e0 && static_cast<f64>(self->field_5d8) / 1000000000.0 >= 3.0) {
        self->field_5e0 = false;
        self->field_5cc = 5;
        return true;
    }
    return false;
}

// 0x7100f496e0: back to its start: the panel shown, on its first cell.
void Unk_f496e0(Unk_f491c0_View* self) {
    Unk_f491c0_Panel* panel = Unk_e840a0(&self->field_100, "normal_panel");
    Unk_14e1a00(panel, 1);
    panel->vf10();
    Unk_14e6550(reinterpret_cast<u64>(panel), &self->field_5e4, 1, 1);
    self->field_5e4 = {};
    Unk_f493e0(self, true);
    Unk_ViewE807f0(self, false);
    Unk_e80580(self, 1, 1);
    self->field_5cc = 0;
}

// 0x7100f497b0
void Unk_f497b0(u64 view) {
    Unk_e80580(view, 0, 1);
}

// 0x7100f497c0: shows the panel (once).
void Unk_f497c0(Unk_f491c0_View* self, bool arg) {
    if (self->field_5cb)
        return;
    if (arg) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
    } else {
        const Unk_e83430* layout = reinterpret_cast<const Unk_e83430*>(&self->field_100);
        u64 key = 0x3b8f5513c2470901;
        Unk_e83430_call(layout, &key);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    self->field_5cb = true;
}

// 0x7100f49830: hides it (once).
void Unk_f49830(Unk_f491c0_View* self, bool arg) {
    if (!self->field_5cb)
        return;
    Unk_f493e0(self, false);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(Unk_e840a0(&self->field_100, "normal_panel")));
    if (arg)
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    self->field_5cb = false;
}
