// Scope: common
//
// A list that's scrolled by holding a direction: it glides, and stops at a line. Placeholder
// names: rename once the classes are known.
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

struct Unk_14f7e40;
struct Unk_14f8030;
struct Unk_14e1b60;

void Unk_14e1b60_set(Unk_14e1b60* self, bool);
void Unk_14ee480(void* self, u32 minor, u32 major);
void Unk_14f5630(Unk_14f5490_Self* bar, f32 at);
s32 Unk_14f5ea0(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* pos);
u32 Unk_14f5f10(void* self, u32 minor, u32 major);
Unk_14f5fb0_Pair Unk_14f5fb0_split(const Unk_14f5fb0* self, s32 index);
bool Unk_14f7e40_hasField1b8(const Unk_14f7e40* self);
void Unk_14f7e40_snap(Unk_14f7e40* self, f32 step);
f32 Unk_14f7e50(f32 to, void* self, u32 time);
void Unk_14f7f60(void* self, u32 time, f32 speed, f32 loss, f32 more);
bool Unk_14f8030_getField1dc(const Unk_14f8030* self);

namespace {
inline bool Unk_IsMoving(const Unk_24454f0_List* self) {
    return Unk_14f7e40_hasField1b8(reinterpret_cast<const Unk_14f7e40*>(self->field_698));
}
// The line of the row there.
inline s32 Unk_LineOf(const Unk_14f5fb0* lines, s32 index) {
    Unk_14f5fb0_Pair at = Unk_14f5fb0_split(lines, index);
    return Unk_14f5c40(lines, &at);
}
}  // namespace

// 0x71014f0990
// NON_MATCHING: the two calls of Unk_14f5630 share their load of field_730 here; the original
// converts the line after that load, so that only the call is shared.
bool Unk_14f0990(Unk_24454f0_List* self) {
    switch (self->field_83c) {
        case 0:
            if (self->field_704 == 3) {
                self->field_848++;
            } else if (self->field_704 == 1) {
                if (self->field_848 == 1)
                    self->field_848 = 2;
            }
            if (Unk_IsMoving(self))
                return false;
            if (self->field_848 == 2) {
                u32 row = Unk_14f5f10(self->field_750, self->field_750->field_14,
                                      static_cast<s32>(self->field_698->field_1d4));
                if (row < self->field_b0->vf10()) {
                    Unk_SetLine(self->field_750, static_cast<s32>(self->field_698->field_1d4));
                    Unk_14f5630(self->field_730, self->field_698->field_1d4);
                } else {
                    Unk_SetLine(self->field_750, self->field_750->field_c);
                    Unk_14f5630(self->field_730, self->field_750->field_c);
                }
                self->field_848 = 0;
                Unk_14f5fb0* lines = self->field_750;
                s32 now = Unk_LineOf(lines, Unk_14f5f10(lines, lines->field_14, lines->field_10));
                lines = self->field_750;
                s32 next = Unk_LineOf(lines, Unk_14f5ea0(lines, &self->field_840));
                Unk_14f7e50(self->field_750->field_10 + (next - now), self->field_698,
                            self->field_7f4);
                return false;
            }
            if (self->field_840.field_0 == self->field_708.field_0 &&
                self->field_840.field_4 == self->field_708.field_4 &&
                self->field_698->field_1d4 < self->field_698->field_1a4 &&
                self->field_698->field_1d4 > self->field_698->field_1a0) {
                f32 speed = self->field_7e4 * Unk_14f5c40(self->field_750, &self->field_840);
                f32 loss = self->field_7e8 * Unk_14f5c40(self->field_750, &self->field_840);
                f32 more = self->field_7ec * Unk_14f5c40(self->field_750, &self->field_840);
                Unk_14f7f60(self->field_698, self->field_7f0, speed, loss, more);
            }
            self->field_83c = 1;
            // fallthrough
        case 1: {
            if (self->field_704 == 3 || (self->field_704 == 0 && !self->field_710)) {
                if (!Unk_14f8030_getField1dc(reinterpret_cast<const Unk_14f8030*>(self->field_698)))
                    Unk_14f7e40_snap(reinterpret_cast<Unk_14f7e40*>(self->field_698), 1.0f);
            }
            if (Unk_IsMoving(self))
                return false;
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
            self->field_84 = true;
            Unk_14e1a30(self->field_720, true);
            u32 row = Unk_14f5f10(self->field_750, self->field_750->field_14,
                                  static_cast<s32>(self->field_698->field_1d4));
            u32 column;
            if (row < self->field_b0->vf10()) {
                column = self->field_750->field_14;
            } else {
                Unk_SetLine(self->field_750, self->field_750->field_c);
                column = Unk_14f5a10(self->field_750);
            }
            Unk_14ee480(self, column, static_cast<s32>(self->field_698->field_1d4));
            return true;
        }
    }
    return false;
}
