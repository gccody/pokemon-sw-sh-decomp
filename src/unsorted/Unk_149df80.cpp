// Scope: common
//
// Chooses a part in one of the League Card editor's three tabs: tells the tab's callable, moves the
// mark to it, plays the animation of its thumbnail (Unk_12b1550.h) and records that it has been
// seen. Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_1500c40(u64);
struct Unk_1394530_T;
void Unk_1394530(Unk_1394530_T* self, s32 kind, u16 slot, bool value);

struct Unk_24ba4e0_Data {
    u8 _0[0x280];
    Unk_239a418_Ref2<Unk_239a418> field_280;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_280, 0x280);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

struct Unk_149df80_List {
    struct Item {
        u32 field_0;
        u32 _4;
    };

    u8 _0[0xe0];
    Item* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_149df80_List, field_e0, 0xe0);

struct Unk_149df80_Tab {
    Unk_149df80_List* field_0;
    bool* field_8;
    u8 _10[0x20];
};
static_assert(sizeof(Unk_149df80_Tab) == 0x30, "Unk_149df80_Tab");

struct Unk_149df80_View {
    Unk_149df80_Tab& Unk_At(s32 index) { return field_870[index]; }

    // The chosen part of the present tab.
    u32* Unk_Chosen() {
        switch (field_900) {
            case 0:
                return &field_b68;
            case 1:
                return &field_b70;
            case 2:
                return &field_b78;
            default:
                return nullptr;
        }
    }

    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x228];
    Unk_242be70_Callable field_6f0;
    Unk_242be70_Callable field_770;
    Unk_242be70_Callable field_7f0;
    Unk_149df80_Tab field_870[3];
    s32 field_900;
    u8 _904[0xc];
    Unk_14aad40_Result* field_910[25];
    u8 _9d8[0xaa0 - 0x9d8];
    Unk_14aad40_Result* field_aa0[25];
    u32 field_b68;
    u32 _b6c;
    u32 field_b70;
    u32 _b74;
    u32 field_b78;
};
PKMN_OFFSET_ASSERT(Unk_149df80_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_149df80_View, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_149df80_View, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_149df80_View, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_149df80_View, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_149df80_View, field_b78, 0xb78);

inline void Unk_Play(void* view, u64 key) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(view), &key);
}
inline void Unk_Invoke(Unk_242be70_Callable& callable, u32 value) {
    reinterpret_cast<void (*)(void*, u32*)>(callable.field_0)(callable.field_20, &value);
}

// 0x710149df80
void Unk_149df80(u64 a0, u32 a1, u64 a2, u32 a3) {
    Unk_149df80_View* self = reinterpret_cast<Unk_149df80_View*>(a0);
    s32 tab = self->field_900;
    u32 part = self->Unk_At(tab).field_0->field_e0[a1].field_0;
    switch (tab) {
        case 0:
            Unk_Invoke(self->field_6f0, part);
            break;
        case 1:
            Unk_Invoke(self->field_770, part);
            break;
        case 2:
            Unk_Invoke(self->field_7f0, part);
            break;
    }
    switch (self->field_900) {
        case 0:
            self->field_b68 = a1;
            break;
        case 1:
            self->field_b70 = a1;
            break;
        case 2:
            self->field_b78 = a1;
            break;
    }
    for (u32 i = 0; i < 25; ++i)
        self->field_910[i]->field_58_0 = false;
    Unk_14aad40_Result* mark = self->field_910[a3];
    if (const u32* chosen = self->Unk_Chosen())
        mark->field_58_0 = *chosen == a1;
    Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_thumb_parts_%02d", a3)};
    Unk_Play(self->field_100, parts.Anime("check_on"));
    self->Unk_At(tab).field_8[a1] = false;
    self->field_aa0[a3]->field_58_0 = false;
    s32 kind = 0;
    if (self->field_900 == 1)
        kind = 1;
    if (self->field_900 == 2)
        kind = 2;
    Unk_1394530(reinterpret_cast<Unk_1394530_T*>(
                    Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_280).m_ptr),
                kind, part, false);
    if (self->field_4c0 != 0)
        Unk_1500c40(self->field_4c0);
}
