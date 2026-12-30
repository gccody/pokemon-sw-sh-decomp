// Scope: common
//
// Two functions of the scripts' Unk_13f6c00_Object (the berry tree,
// src/field/content/Unk_d00340.cpp, under the name the scripts' header has):
// drawing up to three names from its table, and counting the drawn ones.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_Random128.h"

// 0x7100d00e00: adds to field_6a8, and while that is below 100 draws one to
// three of the names at +0x550, each as often as its weight says (the first
// when the weights don't add up to 100).
bool Unk_13f6c00_Object::Unk_d00e00(s32 count) {
    for (s32 i = 0; i < 3; ++i)
        field_690[i] = Unk_kNone;
    field_6a8 += count;
    if (field_6a8 < 100) {
        s32 entries = 0;
        for (const auto& entry : field_550) {
            if (entry.field_0 != Unk_kNone)
                ++entries;
        }
        s32 draws = Unk_RandomBelow(3) + 1;
        for (s32 i = 0; i < draws; ++i) {
            u32 drawn = 0;
            s32 value = Unk_RandomBelow(100);
            s32 sum = 0;
            for (s32 j = 0; j < entries; ++j) {
                sum += field_550[j].field_8;
                if (sum > value) {
                    drawn = j;
                    break;
                }
            }
            field_690[i] = field_550[drawn].field_0;
        }
        return true;
    }
    return false;
}

// 0x7100d011d0: counts each drawn name in the table at +0x5f0, in its entry or
// else in the first one without a name, and forgets the drawn names.
void Unk_13f6c00_Object::Unk_d011d0() {
    for (s32 i = 0; i < 3; ++i) {
        for (auto& entry : field_5f0) {
            if (field_690[i] != Unk_kNone && entry.field_0 == field_690[i]) {
                ++entry.field_8;
                field_690[i] = Unk_kNone;
                break;
            }
        }
        if (field_690[i] != Unk_kNone) {
            for (auto& entry : field_5f0) {
                if (entry.field_0 == Unk_kNone) {
                    entry.field_0 = field_690[i];
                    ++entry.field_8;
                    break;
                }
            }
        }
    }
    for (s32 i = 0; i < 3; ++i)
        field_690[i] = Unk_kNone;
}
