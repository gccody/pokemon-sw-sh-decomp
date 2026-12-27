#pragma once
// The view the Battle Tower's states keep in field_78 (Unk_23bcc08, vtable
// 0x71023bcc18, named "Unk_23bcbf0" in src/unsorted/unk_8bf520/Unk_8e8e50.cpp):
// a view (Unk_23f4660) with what it shows, the references it keeps and a
// callable it calls with the selection. Its type getter and vf_type are in
// src/unsorted/types/Unk_8e8230.cpp. Placeholder names: rename once the class
// is known.
#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/unk_8bf520/Unk_8c6550.h"

// A callable (src/unsorted/Unk_c6e010_Callable.h) that takes a number.
class Unk_23bcc08_Callable : public Unk_c6e010_Callable {
public:
    void operator()(u32 value) {
        reinterpret_cast<void (*)(void* storage, u32* value)>(field_0.field_0)(field_20, &value);
    }
};
PKMN_SIZE_ASSERT(Unk_23bcc08_Callable, 0x80);

// One of the four modes (the selected one goes to Unk_23bcb40's field_60), or
// none.
struct Unk_23bcc08_Mode {
    bool field_0;
    u32 field_4;
};
static_assert(sizeof(Unk_23bcc08_Mode) == 0x8, "Unk_23bcc08_Mode");

inline Unk_23bcc08_Mode Unk_23bcc08_ToMode(u32 value) {
    switch (value) {
        case 0:
            return {true, 0};
        case 1:
            return {true, 1};
        case 2:
            return {true, 2};
        case 3:
            return {true, 3};
        default:
            return {false, 0};
    }
}

// What was selected: the selection and its mode.
struct Unk_23bcc08_Result {
    u32 field_0;
    Unk_23bcc08_Mode field_4;
};
static_assert(sizeof(Unk_23bcc08_Result) == 0xc, "Unk_23bcc08_Result");

// A result, or none yet (the flag first).
class Unk_23bcc08_Optional {
public:
    ~Unk_23bcc08_Optional() { Reset(); }

    void Reset() {
        if (field_0)
            field_0 = false;
    }

    Unk_23bcc08_Optional& operator=(const Unk_23bcc08_Result& value) {
        if (field_0) {
            field_4 = value;
        } else {
            field_4 = value;
            field_0 = true;
        }
        return *this;
    }

    bool field_0;
    Unk_23bcc08_Result field_4;
};
static_assert(sizeof(Unk_23bcc08_Optional) == 0x10, "Unk_23bcc08_Optional");

// A count it shows (field_698 points to two): field_8 of field_4, as a gauge.
struct Unk_23bcc08_Count {
    u32 field_0;
    s32 field_4;
    s32 field_8;
    u32 field_c;
};
static_assert(sizeof(Unk_23bcc08_Count) == 0x10, "Unk_23bcc08_Count");

struct Unk_23bcc08_Counts {
    Unk_23bcc08_Count field_0;
    Unk_23bcc08_Count field_10;
};

class Unk_2443e50;
class Unk_8e7620_Table;

class Unk_23bcc08 : public Unk_23f4660 {
public:
    ~Unk_23bcc08() override;
    const Unk_239a418_Type* vf_type() override;

    // Finds its panes and makes its gauge of the rank.
    void Unk_8e70d0();
    // Sets its texts' labels.
    void Unk_8e7460();
    // Finds its panes and sets what they call.
    void Unk_8e7620();
    // 0x71008e7c70, not decompiled.
    void Unk_8e7c70();
    void Unk_8e7dd0(u32 value);
    void Unk_8e7f30(const u64& key, u32 value, const u64& arg);
    // 0x71008e7080, not decompiled: shows the mode.
    void Unk_8e7080(u32 mode);

    u8 _5cb;
    Unk_23bcc08_Optional field_5cc;
    u8 _5dc[4];
    u32 field_5e0;
    u64 field_5e8[3];
    u64 field_600[5];
    u8 _628[0x688 - 0x628];
    u64 field_688;
    u64 field_690;
    Unk_23bcc08_Counts* field_698;
    Unk_239a418_Ref<Unk_239a418> field_6a0;
    s32 field_6a8;
    void* field_6b0;
    Unk_239a418_Ref<Unk_8e7620_Table> field_6b8;
    Unk_239a418_Ref<Unk_239a418> field_6c0;
    Unk_239a418_Ref<Unk_239a418> field_6c8;
    Unk_239a418_Ref<Unk_239a418> field_6d0;
    u8 _6d8[8];
    Unk_23bcc08_Callable field_6e0;
    Unk_8c6550_Ref<Unk_2443e50> field_760;
};
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_760, 0x760);

// What its callables capture: the view and a value.
struct Unk_23bcc08_Closure {
    Unk_23bcc08* field_0;
    u32 field_8;
};

// The callables' invokers (their other functions are in
// src/unsorted/leaf/Unk_8e6770.cpp).
void Unk_8e84d0(Unk_23bcc08_Closure* closure) __attribute__((visibility("hidden")));
void Unk_8e8560(Unk_23bcc08_Closure* closure) __attribute__((visibility("hidden")));
void Unk_8e85e0(Unk_23bcc08_Closure* closure) __attribute__((visibility("hidden")));
