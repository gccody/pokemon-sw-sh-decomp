// Scope: common
//
// A menu of the UI that opens at a place: its window grows to the side there's room on, one of its
// entries is chosen, and who asked for it is told which. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

struct Unk_14e1b60;

void Unk_14e1a30(u64 pane, bool shown);
void Unk_14e1b60_set(Unk_14e1b60* self, bool);
void Unk_14e4560(void* self);
void Unk_14e4bc0(void* self);
s32 Unk_14f4ce0(void* entries, void* way);

// What a pane or an animation is found by.
struct Unk_14e4250_Name {
    bool IsSet() const { return field_0 != 0xcbf29ce484222645 && field_0 != 0; }

    u64 field_0;
};

class Unk_14e4250_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Unk_14e4250_Name& pane, const float32x4_t& place);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual float32x4_t vf9(const Unk_14e4250_Name& pane);
    virtual void vf10(const Unk_14e4250_Name& pane, bool shown);
    virtual void vf11();
    virtual void vf12(const Unk_14e4250_Name& animation);
    virtual void vf13();
    virtual bool vf14(const Unk_14e4250_Name& animation);  // whether it's over
    virtual void vf15();
    virtual void vf16(const Unk_14e4250_Name& animation, f32 frame);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(const Unk_14e4250_Name& pane, const u32& colour);
    virtual void vf26(const Unk_14e4250_Name& pane, const Unk_14e4250_Name& child);
};

struct Unk_14e4250_Entries {
    u8 _0[0x8];
    s32 field_8;  // the one that's chosen
};

// The names of an entry's panes.
struct Unk_14e4250_Entry {
    Unk_14e4250_Name field_0;
    Unk_14e4250_Name field_8;  // where the cursor is put
};

// What an entry stands for.
struct Unk_14e3680_Value {
    u32 field_0;
    u32 field_4;
};

class Unk_14e4250_Menu : public Unk_2444570 {
public:
    enum { Closed, Open, Show, Opening, Opened, Choose, Close, Closing, Tell };

    Unk_14e4250_Layout* Layout() const {
        return reinterpret_cast<Unk_14e4250_Layout*>(field_98.m_ptr);
    }

    // The cursor goes to the entry.
    void Select(s32 index) {
        Layout()->vf10(field_138, true);
        field_260->field_8 = index;
        Layout()->vf5(field_138, float32x4_t{0.0f, 0.0f, 0.0f, 0.0f});
        Layout()->vf26(field_a8[index].field_8, field_138);
        for (s32 i = 0; i < field_290; i++) {
            if (i == index)
                Layout()->vf25(field_a8[index].field_0, field_510);
            else
                Layout()->vf25(field_a8[i].field_0, field_514);
        }
    }

    void SetFirstSound(u32 index, const Unk_5cfaf0_Name& sound) {
        field_478[index] = false;
        field_2b8[index] = sound;
    }
    void SetSecondSound(u32 index, const Unk_5cfaf0_Name& sound) {
        field_478[index] = false;
        field_398[index] = sound;
    }
    void TellMoved(s32 now, const s32& old) {
        reinterpret_cast<void (*)(void*, const s32&, const s32&)>(field_490.field_0.field_0)(
            field_490.field_20, now, old);
    }
    // The corner that leaves the window on the screen.
    u32 Corner() const {
        if (!field_150.IsSet())
            return 0;
        float32x4_t size = Layout()->vf9(field_120);
        s32 right = static_cast<s32>(size[0] + field_1e0[0]);
        s32 bottom = static_cast<s32>(field_1e0[1] - size[1]);
        if (right >= 960 && bottom < -540)
            return 0;
        if (right >= 960)
            return 2;
        return bottom < -540 ? 1 : 3;
    }

    u32 field_a0;  // which corner of the window is at the place
    Unk_14e4250_Entry field_a8[7];
    Unk_14e4250_Name field_118;  // the window's pane
    Unk_14e4250_Name field_120;  // and the one that gives its size
    u8 _128[0x10];
    Unk_14e4250_Name field_138;  // the cursor's pane
    Unk_14e4250_Name field_140;  // the animations: it opens
    Unk_14e4250_Name field_148;  // it closes
    Unk_14e4250_Name field_150;  // its corner
    Unk_14e4250_Name field_158;
    Unk_add740_Callable field_160;  // told which entry is chosen
    float32x4_t field_1e0;          // the place
    u8 _1f0[0x38];
    Unk_14e3680_Value field_228[7];
    Unk_14e4250_Entries* field_260;
    u8 _268[0x18];
    u32 field_280;  // the step
    u32 field_284;  // what's asked of it
    u8 field_288[0x8];
    s32 field_290;  // how many entries it has
    u8 _294[0x24];
    Unk_5cfaf0_Name field_2b8[7];  // the sounds of the entries
    Unk_5cfaf0_Name field_398[7];
    bool field_478[7];  // whether they're set
    bool field_47f;
    u8 _480;
    bool field_481;  // none is chosen
    u8 _482[0xe];
    Unk_add740_Callable field_490;  // told that the cursor goes to another
    u32 field_510;                  // the colour of the chosen one, and of the others
    u32 field_514;
};
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_481, 0x481);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_14e4250_Menu, field_510, 0x510);

// The sounds of the entry that leaves the menu, and of the others.
extern const Unk_5cfad0_Literal Unk_2444b20 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_2444b08 __attribute__((visibility("hidden")));

void Unk_14e4720(Unk_14e4250_Menu* self, u32 corner);
bool Unk_14e4a30(Unk_14e4250_Menu* self);

// 0x71014e3680
// NON_MATCHING: the original keeps the address of the entry's first sound (this + 32 * index) for
// the second one.
void Unk_14e3680(void* menu, u32 index, const Unk_14e3680_Value& value, bool sounds) {
    Unk_14e4250_Menu* self = static_cast<Unk_14e4250_Menu*>(menu);
    self->field_228[index] = value;
    if (!sounds)
        return;
    bool leaves = reinterpret_cast<const u64&>(self->field_228[index]) == 0x2000000000000;
    if (leaves)
        self->SetFirstSound(index, Unk_2444b20.Unk_5cfad0());
    else
        self->SetFirstSound(index, Unk_2444b08.Unk_5cfad0());
    self->SetSecondSound(index, leaves ? Unk_2444b20.Unk_5cfad0() : Unk_2444b08.Unk_5cfad0());
    self->field_478[index] = true;
}

// 0x71014e4250
// NON_MATCHING: Select computes the entry's address (+0xa8 + 16 * index) before its first call in
// the original.
void Unk_14e4250(Unk_14e4250_Menu* self) {
    switch (self->field_280) {
        case Unk_14e4250_Menu::Open:
            Unk_14e4560(self);
            Unk_14e4720(self, self->field_a0);
            self->Select(self->field_260->field_8);
            if (self->field_158.IsSet())
                self->Layout()->vf12(self->field_158);
            if (self->field_140.IsSet())
                self->Layout()->vf16(self->field_140, 0.0f);
            self->field_280 = Unk_14e4250_Menu::Show;
            break;
        case Unk_14e4250_Menu::Show:
            Unk_14e1a30(reinterpret_cast<u64>(self), true);
            if (self->field_140.IsSet()) {
                self->Layout()->vf12(self->field_140);
                self->field_280 = Unk_14e4250_Menu::Opening;
            } else {
                self->field_280 = Unk_14e4250_Menu::Opened;
            }
            break;
        case Unk_14e4250_Menu::Opening:
            if (self->Layout()->vf14(self->field_140))
                self->field_280 = Unk_14e4250_Menu::Opened;
            break;
        case Unk_14e4250_Menu::Opened:
            self->field_280 = Unk_14e4250_Menu::Choose;
            // fallthrough
        case Unk_14e4250_Menu::Choose:
            if (self->field_47f) {
                self->field_47f = false;
                self->field_280 = Unk_14e4250_Menu::Close;
            } else if (Unk_14e4a30(self)) {
                self->field_280 = Unk_14e4250_Menu::Close;
            }
            break;
        case Unk_14e4250_Menu::Close:
            if (self->field_148.IsSet()) {
                self->Layout()->vf12(self->field_148);
                self->field_280 = Unk_14e4250_Menu::Closing;
            } else {
                self->field_280 = Unk_14e4250_Menu::Tell;
            }
            break;
        case Unk_14e4250_Menu::Closing:
            if (self->Layout()->vf14(self->field_148))
                self->field_280 = Unk_14e4250_Menu::Tell;
            break;
        case Unk_14e4250_Menu::Tell:
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
            if (self->field_160.field_0) {
                self->field_85 = 1;
                s32 chosen = self->field_481 ? -1 : self->field_260->field_8;
                reinterpret_cast<void (*)(void*, const s32&)>(self->field_160.field_0.field_0)(
                    self->field_160.field_20, chosen);
            }
            Unk_14e1a30(reinterpret_cast<u64>(self), false);
            Unk_14e4bc0(self);
            self->field_280 = Unk_14e4250_Menu::Closed;
            break;
    }
}

// 0x71014e4720
// NON_MATCHING: one addition in Corner has its operands the other way round.
void Unk_14e4720(Unk_14e4250_Menu* self, u32 corner) {
    if (corner == 4)
        corner = self->Corner();
    float32x4_t size = self->Layout()->vf9(self->field_120);
    self->Layout()->vf12(self->field_150);
    switch (corner) {
        case 0:
            self->Layout()->vf5(self->field_118, float32x4_t{-size[0], size[1], 0.0f, 0.0f});
            self->Layout()->vf16(self->field_150, 3.0f);
            break;
        case 1:
            self->Layout()->vf5(self->field_118, float32x4_t{0.0f, size[1], 0.0f, 0.0f});
            self->Layout()->vf16(self->field_150, 2.0f);
            break;
        case 2:
            self->Layout()->vf5(self->field_118, float32x4_t{-size[0], 0.0f, 0.0f, 0.0f});
            self->Layout()->vf16(self->field_150, 1.0f);
            break;
        case 3:
            self->Layout()->vf5(self->field_118, float32x4_t{0.0f, 0.0f, 0.0f, 0.0f});
            self->Layout()->vf16(self->field_150, 0.0f);
            break;
    }
}

// 0x71014e4a30
// NON_MATCHING: as 0x71014e4250, the entry's address in Select.
bool Unk_14e4a30(Unk_14e4250_Menu* self) {
    switch (self->field_284) {
        case 0:
            return false;
        case 1: {
            s32 old = self->field_260->field_8;
            self->Select(Unk_14f4ce0(self->field_260, self->field_288));
            if (self->field_490.field_0) {
                s32 before = old;
                self->TellMoved(self->field_260->field_8, before);
            }
            self->field_284 = 0;
            return false;
        }
        case 2:
            self->field_284 = 0;
            return true;
        case 3:
            self->field_481 = true;
            self->field_284 = 0;
            return true;
    }
    return true;
}
