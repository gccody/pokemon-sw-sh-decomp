// Scope: common
//
// A menu of the UI that opens at a place: its window grows to the side there's room on, one of its
// entries is chosen, and who asked for it is told which. Placeholder names: rename once the
// classes are known.
#include "unsorted/unk_14b14a0/Unk_2444570_Input.h"
#include "unsorted/unk_14b14a0/Unk_24449a0.h"

struct Unk_14e1b60;

void Unk_14e1a30(u64 pane, bool shown);
void Unk_14e1b60_set(Unk_14e1b60* self, bool);
void Unk_14e4560(void* self);
void Unk_14e4bc0(void* self);
bool Unk_14f4860(void* entries, void* way);
bool Unk_14f4cb0(void* entries, void* way);
s32 Unk_14f4ce0(void* entries, void* way);
void Unk_1502120(const Unk_5cfaf0_Name& sound);

// The sounds of the entry that leaves the menu, and of the others.
extern const Unk_5cfad0_Literal Unk_2444b20 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_2444b08 __attribute__((visibility("hidden")));

void Unk_14e4720(Unk_24449a0* self, u32 corner);
bool Unk_14e4a30(Unk_24449a0* self);

namespace {

// A button, and the way it goes.
struct Unk_14e5050_Step {
    Unk_14e5050_Step(u64 button, s32 x, s32 y) : field_0(button), field_8(x, y) {}

    u64 field_0;
    Unk_14f5fb0_Pair field_8;
};

}  // namespace

// 0x71014e3680
// NON_MATCHING: the original keeps the address of the entry's first sound (this + 32 * index) for
// the second one.
void Unk_14e3680(void* menu, u32 index, const Unk_14e3680_Value& value, bool sounds) {
    Unk_24449a0* self = static_cast<Unk_24449a0*>(menu);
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
void Unk_14e4250(Unk_24449a0* self) {
    switch (self->field_280) {
        case Unk_24449a0::Open:
            Unk_14e4560(self);
            Unk_14e4720(self, self->field_a0);
            self->Select(self->field_260->field_8);
            if (self->field_158.IsSet())
                self->Layout()->vf12(self->field_158);
            if (self->field_140.IsSet())
                self->Layout()->vf16(self->field_140, 0.0f);
            self->field_280 = Unk_24449a0::Show;
            break;
        case Unk_24449a0::Show:
            Unk_14e1a30(reinterpret_cast<u64>(self), true);
            if (self->field_140.IsSet()) {
                self->Layout()->vf12(self->field_140);
                self->field_280 = Unk_24449a0::Opening;
            } else {
                self->field_280 = Unk_24449a0::Opened;
            }
            break;
        case Unk_24449a0::Opening:
            if (self->Layout()->vf14(self->field_140))
                self->field_280 = Unk_24449a0::Opened;
            break;
        case Unk_24449a0::Opened:
            self->field_280 = Unk_24449a0::Choose;
            // fallthrough
        case Unk_24449a0::Choose:
            if (self->field_47f) {
                self->field_47f = false;
                self->field_280 = Unk_24449a0::Close;
            } else if (Unk_14e4a30(self)) {
                self->field_280 = Unk_24449a0::Close;
            }
            break;
        case Unk_24449a0::Close:
            if (self->field_148.IsSet()) {
                self->Layout()->vf12(self->field_148);
                self->field_280 = Unk_24449a0::Closing;
            } else {
                self->field_280 = Unk_24449a0::Tell;
            }
            break;
        case Unk_24449a0::Closing:
            if (self->Layout()->vf14(self->field_148))
                self->field_280 = Unk_24449a0::Tell;
            break;
        case Unk_24449a0::Tell:
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
            if (self->field_160.field_0 != 0) {
                self->field_85 = 1;
                s32 chosen = self->field_481 ? -1 : self->field_260->field_8;
                reinterpret_cast<void (*)(void*, const s32&)>(self->field_160.field_0)(
                    self->field_160.field_20, chosen);
            }
            Unk_14e1a30(reinterpret_cast<u64>(self), false);
            Unk_14e4bc0(self);
            self->field_280 = Unk_24449a0::Closed;
            break;
    }
}

// 0x71014e4720
// NON_MATCHING: one addition in Corner has its operands the other way round.
void Unk_14e4720(Unk_24449a0* self, u32 corner) {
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
bool Unk_14e4a30(Unk_24449a0* self) {
    switch (self->field_284) {
        case 0:
            return false;
        case 1: {
            s32 old = self->field_260->field_8;
            self->Select(Unk_14f4ce0(self->field_260.get(), &self->field_288));
            if (self->field_490.field_0 != 0) {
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

// 0x71014e4d30
void Unk_14e4d30(void* menu, u32 width) {
    Unk_24449a0* self = static_cast<Unk_24449a0*>(menu);
    if (self->field_488)
        return;
    self->field_484 = width;
    self->field_488 = true;
    const f32 w = static_cast<s32>(width);
    for (s32 i = 0; i < 7; i++) {
        if (self->field_a8[i].field_0.IsSet()) {
            self->field_520 = self->Layout()->vf9(self->field_a8[i].field_0);
            float32x4_t next = vcombine_f32(float32x2_t{w, self->field_520[1]}, vdup_n_f32(0.0f));
            self->Layout()->vf8(self->field_a8[i].field_0, next);
        }
    }
}

// 0x71014e5050
bool Unk_14e5050(Unk_24449a0* self, const Unk_2444570_Input& input) {
    if (self->field_280 != Unk_24449a0::Choose || !self->field_82 || !self->field_83)
        return true;
    static Unk_14e5050_Step steps[] = {{0x10000000, 0, -1}, {0x40000000, 0, 1}};
    if (input.Pressed(0x1000000000000)) {
        self->field_284 = 2;
        Unk_1502120(self->field_2b8[self->field_260->field_8]);
        return false;
    }
    if (input.Pressed(0x2000000000000) && self->field_480) {
        self->field_284 = 3;
        Unk_1502120(Unk_2444b20.Unk_5cfad0());
        return false;
    }
    for (s32 i = 0; i < self->field_290; i++) {
        if (input.Pressed(reinterpret_cast<const u64&>(self->field_228[i]))) {
            self->Select(i);
            self->field_284 = 2;
            Unk_1502120(self->field_398[i]);
            return false;
        }
    }
    for (Unk_14e5050_Step& step : steps) {
        if (input.Pressed(step.field_0) && Unk_14f4860(self->field_260.get(), &step.field_8)) {
            self->field_284 = 1;
            Unk_1502120(self->field_298);
            self->field_288 = step.field_8;
            return false;
        }
    }
    for (Unk_14e5050_Step& step : steps) {
        if (input.Repeated(step.field_0) && !Unk_14f4cb0(self->field_260.get(), &step.field_8) &&
            Unk_14f4860(self->field_260.get(), &step.field_8)) {
            self->field_284 = 1;
            Unk_1502120(self->field_298);
            self->field_288 = step.field_8;
            return false;
        }
    }
    return true;
}
