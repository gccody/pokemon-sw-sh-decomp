#pragma once
// A bar of the UI that tells what the buttons do (a node of the UI tree, vtable 0x7102444f50):
// five parts, each a button's icon and a text, laid out from the right, and a callable that's told
// of the one that's pressed. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_23a0e68.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"
#include "unsorted/unk_14b14a0/Unk_2444570_Input.h"

struct Unk_14eb900_Entry {
    s32 field_0;  // the button it's for, 8 for none
    Unk_239a4c0_Ref<Unk_23a0e68> field_8;
    Unk_5cfaf0_Name field_10;  // the button's sound
};
static_assert(sizeof(Unk_14eb900_Entry) == 0x30, "Unk_14eb900_Entry");

// Five entries, with an out-of-line destructor (0x71014eb900).
struct Unk_14eb900 {
    ~Unk_14eb900();

    Unk_14eb900_Entry field_0[5];
};
static_assert(sizeof(Unk_14eb900) == 0xf0, "Unk_14eb900");

// The names of a part's panes.
struct Unk_2444f50_Panes {
    u64 field_0 = 0;
    u64 field_8 = 0;   // the text
    u64 field_10 = 0;  // the icon
};

class alignas(0x10) Unk_2444f50 : public Unk_2444570 {
public:
    Unk_2444f50();
    ~Unk_2444f50() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12() override;
    void vf15() override;
    void vf18(bool value) override;
    void vf19(bool value) override;
    void vf20(bool value) override;
    void vf22() override;
    void vf23() override;

    Unk_2444f50_Panes field_a0[5];
    u64 field_118 = 0;  // the message's pane, and the one that's there without it
    u64 field_120 = 0;
    u64 field_128 = 0;
    u64 field_130 = 0;
    u64 field_138 = 0;
    u64 field_140 = 0;
    u64 field_148 = 0;
    u64 field_150 = 0;
    Unk_23d4470_Callable field_160;  // told which part's button is pressed
    Unk_14eb900 field_1e0;
    u32 field_2d0 = 0;  // the part, and its button
    s32 field_2d4 = 0;
    bool field_2d8 = false;  // one is pressed
};
static_assert(sizeof(Unk_2444f50) == 0x2e0, "Unk_2444f50");
static_assert(__builtin_offsetof(Unk_2444f50, field_118) == 0x118, "Unk_2444f50::field_118");
static_assert(__builtin_offsetof(Unk_2444f50, field_160) == 0x160, "Unk_2444f50::field_160");
static_assert(__builtin_offsetof(Unk_2444f50, field_1e0) == 0x1e0, "Unk_2444f50::field_1e0");
