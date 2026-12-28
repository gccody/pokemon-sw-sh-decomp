#pragma once
// A menu of the UI that opens at a place (a node of the UI tree, vtable 0x71024449a0): up to seven
// entries, one of them chosen, and two callables that are told of it. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <memory>

#include "gflib3/Unk_23a0e68.h"
#include "unsorted/Unk_14f5fb0.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"
#include "unsorted/unk_14b14a0/Unk_24455a8.h"

// What a pane or an animation is found by.
struct Unk_14e4250_Name {
    bool IsSet() const { return field_0 != 0xcbf29ce484222645 && field_0 != 0; }

    u64 field_0 = 0;
};

// A vector (a class: vf9's callers keep the order of an addition that they wouldn't for a
// float32x4_t).
struct Unk_14e4250_Vector {
    operator float32x4_t() const { return m_value; }

    float32x4_t m_value;
};
PKMN_SIZE_ASSERT(Unk_14e4250_Vector, 0x10);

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
    virtual void vf8(const Unk_14e4250_Name& pane, const float32x4_t& size);
    virtual Unk_14e4250_Vector vf9(const Unk_14e4250_Name& pane);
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

extern const Unk_5cfad0_Literal Unk_2444af0 __attribute__((visibility("hidden")));

class alignas(0x10) Unk_24449a0 : public Unk_2444570 {
public:
    Unk_24449a0();
    ~Unk_24449a0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12() override;
    void vf15() override;
    void vf18(bool value) override;
    void vf19(bool value) override;
    void vf20(bool value) override;
    void vf22() override;
    void vf23() override;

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
        reinterpret_cast<void (*)(void*, const s32&, const s32&)>(field_490.field_0)(
            field_490.field_20, now, old);
    }
    // The corner that leaves the window on the screen.
    u32 Corner() const {
        if (!field_150.IsSet())
            return 0;
        float32x4_t size = Layout()->vf9(field_120);
        s32 right = static_cast<s32>(field_1e0[0] + size[0]);
        s32 bottom = static_cast<s32>(field_1e0[1] - size[1]);
        if (right >= 960 && bottom < -540)
            return 0;
        if (right >= 960)
            return 2;
        return bottom < -540 ? 1 : 3;
    }

    u32 field_a0 = 4;  // which corner of the window is at the place
    Unk_14e4250_Entry field_a8[7];
    Unk_14e4250_Name field_118;  // the window's pane
    Unk_14e4250_Name field_120;  // and the one that gives its size
    Unk_14e4250_Name field_128;
    Unk_14e4250_Name field_130;
    Unk_14e4250_Name field_138;  // the cursor's pane
    Unk_14e4250_Name field_140;  // the animations: it opens
    Unk_14e4250_Name field_148;  // it closes
    Unk_14e4250_Name field_150;  // its corner
    Unk_14e4250_Name field_158;
    Unk_23d4470_Callable field_160;             // told which entry is chosen
    float32x4_t field_1e0;                      // the place
    Unk_239a4c0_Ref<Unk_23a0e68> field_1f0[7];  // the entries' texts
    Unk_14e3680_Value field_228[7];
    std::unique_ptr<Unk_24455a8, Unk_23f4660_Deleter> field_260;
    u32 field_280 = 0;                                     // the step
    u32 field_284 = 0;                                     // what's asked of it
    Unk_14f5fb0_Pair field_288 = {0, 0};                   // which way the cursor goes
    s32 field_290 = 0;                                     // how many entries it has
    Unk_5cfaf0_Name field_298 = Unk_2444af0.Unk_5cfad0();  // the sound of the cursor
    Unk_5cfaf0_Name field_2b8[7];                          // the sounds of the entries
    Unk_5cfaf0_Name field_398[7];                          // and of their buttons
    bool field_478[7];                                     // whether they're set
    bool field_47f = false;                                // it's to close
    bool field_480 = false;                                // it may be left
    bool field_481 = false;                                // none is chosen
    s32 field_484 = 0;                                     // how wide the entries are, if it's set
    bool field_488 = false;
    Unk_23d4470_Callable field_490;  // told that the cursor goes to another
    u32 field_510;                   // the colour of the chosen one, and of the others
    u32 field_514;
    float32x4_t field_520;  // the last entry's size, before
};
PKMN_OFFSET_ASSERT(Unk_24449a0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_481, 0x481);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_24449a0, field_510, 0x510);
PKMN_SIZE_ASSERT(Unk_24449a0, 0x530);
