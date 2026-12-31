// Scope: common
// A message window: its constructor, the start of a message and its step (the class is in
// src/gflib3/Unk_23a0f38.h).
#include "gflib3/Unk_23a0f38.h"

#include <algorithm>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_76e0f0_Array.h"

struct Unk_67bdc0;
struct Unk_67bdd0;
struct Unk_67be10;
struct Unk_67be10_arg1;
u16* Unk_67bdb0_getField58(const Unk_23a0e68*);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
u32 Unk_67bdd0_getField78(const Unk_67bdd0* self);
u32 Unk_67be10_call(Unk_67be10* self, const Unk_67be10_arg1* value);
u32 Unk_67c2f0(const u16* string);
const u16* Unk_67c410(const u16* string, u32 line);
const u16* Unk_67e720(void* a0, s32* count);
void Unk_67e880(void* a0, bool all);
u32 Unk_67e080(void* self_, void* result_);
bool Unk_67e370(void* self_);

// 0x710067d490
Unk_23a0f38::Unk_23a0f38(const Unk_239a418_Ref<Unk_239a418>& layout,
                         u8 lines,
                         u8 wait,
                         void* font,
                         u8 speed)
    : field_80(font), field_88(layout.Get()), field_98(lines), field_9d(wait), field_a4(speed) {
    field_58 = Unk_76e0f0_MakeArray<Unk_23a0f38_Line>(field_8, lines);
    if (field_58) {
        for (u32 i = 0; i < lines; i++)
            field_58[i].field_0 = nullptr;
        field_a5 = field_9d;
        field_a6 = field_a4;
        field_110 = true;
    }
}

// 0x710067d910: takes a copy of the message, and starts with its first line
void Unk_67d910(void* self_, void* message_) {
    Unk_23a0f38* self = static_cast<Unk_23a0f38*>(self_);
    const u32 length = Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(message_));
    self->field_b4 = length;
    self->field_ac = 0;
    self->field_b0 = 0;
    self->field_b8 = false;
    const u32 room = std::max<u32>(length + 1, 0x200);
    if (self->field_78.m_ptr != nullptr &&
        Unk_67bdd0_getField78(reinterpret_cast<const Unk_67bdd0*>(self->field_78.m_ptr)) < room)
        self->field_78.Reset();
    if (self->field_78.m_ptr == nullptr)
        self->field_78 =
            Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, room));
    u32 lines = 1;
    if (self->field_78.m_ptr != nullptr) {
        Unk_67be10_call(reinterpret_cast<Unk_67be10*>(self->field_78.m_ptr),
                        static_cast<const Unk_67be10_arg1*>(message_));
        lines = Unk_67c2f0(Unk_67bdb0_getField58(self->field_78.m_ptr));
    }
    self->field_99 = lines;
    self->field_9b = 0;
    self->field_a3 = 0;
    self->SetState(4, 0);
    Unk_67c410(Unk_67bdb0_getField58(self->field_78.m_ptr), self->field_9b);
    self->Clear();
    self->First();
}

// 0x710067dd30: one step; the result says what the caller waits for
u32 Unk_67dd30(void* self_, void* result_) {
    Unk_23a0f38* self = static_cast<Unk_23a0f38*>(self_);
    s32* result = static_cast<s32*>(result_);
    *result = 0;
    switch (self->field_a8) {
        case 0:
            if (self->field_bc != 0)
                return 0;
            switch (self->field_90) {
                case 0:
                    return 0;
                case 1:
                    if (self->field_114 != 2)
                        return 0;
                    if (!self->vf14())
                        return 0;
                    break;
                case 2:
                    if (self->field_a3 <= self->field_a2 && ++self->field_a3 <= self->field_a2)
                        return 0;
                    break;
                case 3:
                    if (self->field_114 == 2 && self->vf14())
                        break;
                    if (self->field_a3 <= self->field_a2 && ++self->field_a3 <= self->field_a2)
                        return 0;
                    break;
            }
            self->SetState(1, 1);
            return 4;
        case 1:
            return 4;
        case 2:
            if (self->field_bc != 1) {
                if (self->field_bc == 2)
                    return 2;
                if (self->field_114 != 2)
                    return 2;
                if (!self->vf13())
                    return 2;
            }
            if (self->field_9b < self->field_99) {
                Unk_67e880(self, false);
                return 2;
            }
            self->First();
            self->SetState(0, 1);
            return 0;
        case 3:
            if (!Unk_67e370(self)) {
                *result = 1;
                return 1;
            }
            Unk_67c410(Unk_67bdb0_getField58(self->field_78.m_ptr), self->field_9b);
            *result = 2;
            self->SetState(4, 0);
            return 1;
        case 4:
            return Unk_67e080(self, result);
        case 5:
            if (self->field_9b < self->field_99 || !self->field_b8) {
                *result = 2;
                self->SetState(4, 0);
                return 1;
            }
            self->SetState(0, 1);
            return 0;
        case 6:
            self->field_9b++;
            self->field_9c++;
            if (self->field_9b >= self->field_99) {
                self->SetState(0, 1);
                return 0;
            }
            if (self->field_9c >= self->field_98) {
                self->field_e8.Set(0xbe00);
                self->SetState(2, 1);
                return 2;
            }
            Unk_67c410(Unk_67bdb0_getField58(self->field_78.m_ptr), self->field_9b);
            self->field_9f++;
            Unk_67e250(self);
            self->vf16();
            self->SetState(4, 0);
            return 1;
    }
    return 1;
}

// 0x710067e080: the step for the next piece of the line; the result says what came
u32 Unk_67e080(void* self_, void* result_) {
    s32* result = static_cast<s32*>(result_);
    Unk_23a0f38* self = static_cast<Unk_23a0f38*>(self_);
    if (self->field_114 == 0)
        self->field_114 = 1;
    if (self->field_ba) {
        self->SetState(1, 1);
        return 4;
    }
    if (++self->field_9e <= self->field_9d)
        return 1;
    self->field_9e = 0;
    Unk_23a0f38_Tag& tag = self->field_e8;
    s32 count;
    const u16* line = Unk_67e720(self, &count);
    if (!self->field_b9) {
        self->vf11(line, self->field_58[self->field_9f].field_0);
        self->vf12(line, self->field_58[self->field_9f].field_0, count);
        if (self->field_b8) {
            *result = 1;
            self->SetState(6, 1);
        }
    } else {
        tag = self->field_c0;
        if (tag.field_0 >> 1 == 0x5f00) {
            self->field_9b++;
            self->field_9c++;
            *result = 1;
            self->SetState(2, 1);
        } else {
            self->field_58[self->field_9f].field_0->vf34(line, 0, count);
            if (self->field_b8) {
                *result = 1;
                self->SetState(6, 1);
            } else if (self->vf17(&tag)) {
                *result = 1;
            } else {
                *result = 2;
            }
        }
    }
    return 1;
}
