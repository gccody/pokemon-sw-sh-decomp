// Scope: common
//
// The view of the shop's app that asks how many of an item ("View_ItemNumSelect"; the app is in
// Unk_1418910.cpp): its texts, and what its buttons do. Placeholder names: rename once the class is
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23a0e68;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
void Unk_e83ac0(void* layout, const char* pane, void* text, u32 kind);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_1500c40(u64 bar);
void Unk_1502120(const Unk_5cfaf0_Name& sound);
// 0x71024391e8
static const Unk_5cfad0_Literal Unk_24391e8("Play_UI_common_decide");

void Unk_67d450(Unk_239a418* texts, u64* key, Unk_239a418* text);
void Unk_1315b90(void* words, u32 place, u32 number, u32 digits, u32, u32);
class Unk_14abe00_Parts;
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32 kind);

// What fills in a view's texts: the words (+0x2e0) and the message that's read (+0x2e8).
class Unk_14abe00_Parts : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> GetWords() const {
        return Unk_239a418_Ref2<Unk_239a418>(field_2e0);
    }
    Unk_239a418_Ref2<Unk_239a418> GetMessage() const {
        return Unk_239a418_Ref2<Unk_239a418>(field_2e8);
    }

    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14abe00_Parts, field_2e0, 0x2e0);

// What the app's views share (its +0x810).
class Unk_24390d0_Work : public Unk_239a418 {
public:
    u8 _60[0x4];
    u32 field_64;  // what's paid with
};
PKMN_OFFSET_ASSERT(Unk_24390d0_Work, field_64, 0x64);

class Unk_23a0ed0;
class Unk_24390d0_Self : public Unk_23f4660 {
public:
    // Its layout's part that the bar is told by (+0x4c0).
    u64 Unk_GetBar() const { return *reinterpret_cast<const u64*>(&field_100._8[0x3b8]); }

    u8 _5cb[5];
    s32 field_5d0;  // how many
    u32 field_5d4;
    u32 field_5d8;  // the price
    u32 field_5dc;
    u32 field_5e0;  // the most
    bool field_5e4;
    u8 _5e5[0xb];
    Unk_239a418_Ref<Unk_23a0ed0> field_5f0;
    Unk_14abe00_Parts* field_5f8;
    u8 _600[0x8];
    Unk_24390d0_Work* field_608;
};
PKMN_OFFSET_ASSERT(Unk_24390d0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24390d0_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_24390d0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_24390d0_Self, field_608, 0x608);

namespace {

// Reads a message of the view's file.
inline void SetText(Unk_24390d0_Self* self, u64 key) {
    Unk_239a418* texts = reinterpret_cast<Unk_239a418*>(self->field_5f0.m_ptr);
    u64 hash = key;
    Unk_67d450(texts, &hash, self->field_5f8->GetMessage().Get());
}
// Puts it in the pane of that name.
inline void SetPane(Unk_14abe00_Parts* parts, u64 pane) {
    Unk_14ac370(parts, reinterpret_cast<u64>(&pane), 10);
}
inline void Press(Unk_14abe00_Parts* parts, u64 button) {
    Unk_14ab0c0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&button));
}

// More of them: from the most back to one.
inline void More(Unk_24390d0_Self* self, u32 count) {
    Press(self->field_5f8, 0x21c94826ad681fa5);
    if (self->field_5d0 == self->field_5e0) {
        self->field_5d0 = 1;
        return;
    }
    const u32 number = self->field_5d0 + count;
    if (number >= self->field_5e0) {
        self->field_5d0 = self->field_5e0;
        self->field_5e4 = false;
    } else {
        self->field_5d0 = number;
    }
}

// Less of them: from one to the most.
inline void Less(Unk_24390d0_Self* self, u32 count) {
    Press(self->field_5f8, 0x8365d102289604c8);
    if (self->field_5d0 == 1) {
        self->field_5d0 = self->field_5e0;
        return;
    }
    const s32 number = self->field_5d0 - count;
    if (number <= 1) {
        self->field_5d0 = 1;
        self->field_5e4 = false;
    } else {
        self->field_5d0 = number;
    }
}

// What the price is in, when it isn't the first kind of points.
inline void SetOtherPrice(Unk_24390d0_Self* self, u32 kind) {
    if (kind == 2)
        SetText(self, 0x9c757eed1afbaa01);
    else
        SetText(self, 0x3c9654776269edad);
}

}  // namespace

// 0x710141b640
void Unk_141b640(void* a0) {
    Unk_24390d0_Self* self = static_cast<Unk_24390d0_Self*>(a0);
    SetText(self, 0x3c9650776269e6e1);
    Unk_1315b90(self->field_5f8->GetWords().Get(), 0, self->field_5d0, 3, 0, 1);
    SetPane(self->field_5f8, 0xe9405c4bca7157c6);
    SetText(self, 0x3c9651776269e894);
    Unk_e83ac0(&self->field_100, "pane_T_select_01",
               reinterpret_cast<void*>(Unk_67bdb0_getField58(
                   reinterpret_cast<const Unk_23a0e68*>(self->field_5f8->GetMessage().Get()))),
               10);
    if (self->field_608->field_64 == 1)
        SetText(self, 0x3c964d776269e1c8);
    else
        SetOtherPrice(self, self->field_608->field_64);
    Unk_1315b90(self->field_5f8->GetWords().Get(), 0, self->field_5d0 * self->field_5d8, 7, 0, 1);
    SetPane(self->field_5f8, 0x0e3bf5556fb33a90);
}

// 0x710141b9d0
void Unk_141b9d0(void* a0, void* a1) {
    Unk_24390d0_Self* self = static_cast<Unk_24390d0_Self*>(a0);
    if (!self->field_5e4) {
        if (self->Unk_GetBar() != 0)
            Unk_1500c40(self->Unk_GetBar());
        return;
    }
    Unk_1502120(Unk_24391e8.Unk_5cfad0());
    switch (*static_cast<const u64*>(a1)) {
        case 0x10000000:
            More(self, 1);
            break;
        case 0x40000000:
            Less(self, 1);
            break;
        case 0x80000000:
            Less(self, 10);
            break;
        case 0x20000000:
            More(self, 10);
            break;
        default:
            break;
    }
    Unk_141b640(self);
    if (self->Unk_GetBar() != 0)
        Unk_1500c40(self->Unk_GetBar());
}
