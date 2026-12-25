// Scope: common
//
// Shows or opens the grid of a tab: the pane is found by its name, its cell
// (0, 0) selected and the pane made the current one. Placeholder names.
#include <types.h>

struct Unk_acf300;
struct Unk_14e1b40_Self;
class Unk_23f4760;
void Unk_acf300_set(const Unk_acf300*, bool);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_14e6550(u64, void*, bool, bool);

class Unk_ad8b40_Pane {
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

struct Unk_ad8b40_Self {
    Unk_23f4760* Unk_View() { return reinterpret_cast<Unk_23f4760*>(field_100); }

    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ad8b40_Self, field_100, 0x100);

struct Unk_ad8b40_Cell {
    s32 field_0;
    s32 field_4;
};

static inline void Unk_ad8b40_Select(void* pane, s32 a, s32 b) {
    Unk_ad8b40_Cell cell = {a, b};
    Unk_14e6550(reinterpret_cast<u64>(pane), &cell, true, false);
}

static inline void Unk_ad8b40_Open(Unk_ad8b40_Self* self, const char* name) {
    Unk_23f4760* view = self->Unk_View();
    Unk_ad8b40_Select(Unk_e840a0(view, name), 0, 0);
    Unk_acf300_set(reinterpret_cast<const Unk_acf300*>(self), true);
    static_cast<Unk_ad8b40_Pane*>(Unk_e840a0(view, name))->vf10();
}

// 0x7100ad8b40
void Unk_ad8b40(void* a0, u32 a1) {
    Unk_ad8b40_Self* self = static_cast<Unk_ad8b40_Self*>(a0);
    switch (a1) {
        case 0:
            Unk_ad8b40_Open(self, "grid_Menu");
            break;
        case 1:
            Unk_ad8b40_Open(self, "grid_Menu2");
            break;
        case 2:
            Unk_ad8b40_Open(self, "grid_Menu3");
            break;
    }
}

// 0x7100ae79a0
void Unk_ae79a0(void* a0, u32 a1) {
    Unk_ad8b40_Self* self = static_cast<Unk_ad8b40_Self*>(a0);
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    switch (a1) {
        case 2:
        case 3:
        case 4:
        case 5:
            Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(Unk_e840a0(self->Unk_View(), "grid_Menu3")));
            break;
        case 0:
        case 1:
            Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(Unk_e840a0(self->Unk_View(), "grid_Menu4")));
            break;
        case 6:
        case 7:
            Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(Unk_e840a0(self->Unk_View(), "grid_Menu2")));
            break;
    }
}

// 0x7100ae8380
void Unk_ae8380(void* a0, u32 a1) {
    Unk_ad8b40_Self* self = static_cast<Unk_ad8b40_Self*>(a0);
    switch (a1) {
        case 0:
        case 1:
            Unk_ad8b40_Select(Unk_e840a0(self->Unk_View(), "grid_Menu4"), 0, 0);
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            Unk_ad8b40_Select(Unk_e840a0(self->Unk_View(), "grid_Menu3"), 0, 0);
            break;
        case 6:
        case 7:
            Unk_ad8b40_Select(Unk_e840a0(self->Unk_View(), "grid_Menu2"), 0, 0);
            break;
    }
}

// 0x7100ae8400
void Unk_ae8400(void* a0, u32 a1) {
    Unk_ad8b40_Self* self = static_cast<Unk_ad8b40_Self*>(a0);
    Unk_ae8380(self, a1);
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), true);
    switch (a1) {
        case 0:
        case 1:
            static_cast<Unk_ad8b40_Pane*>(Unk_e840a0(self->Unk_View(), "grid_Menu4"))->vf10();
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            static_cast<Unk_ad8b40_Pane*>(Unk_e840a0(self->Unk_View(), "grid_Menu3"))->vf10();
            break;
        case 6:
        case 7:
            static_cast<Unk_ad8b40_Pane*>(Unk_e840a0(self->Unk_View(), "grid_Menu2"))->vf10();
            break;
    }
}
