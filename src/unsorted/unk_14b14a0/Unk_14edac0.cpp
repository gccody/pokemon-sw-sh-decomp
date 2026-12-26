// Scope: common
//
// A list of the UI: laid out again when its rows change, scrolled, and the rows that go and come.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <algorithm>
#include <cmath>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

struct Unk_14f7e40;
struct Unk_14e1b60;
class Unk_14fbea0_Layout;

void Unk_14edce0(void* self);
void Unk_14edf10(void* self);
void Unk_14edfd0(void* self);
void Unk_14ee1c0(struct Unk_14ee1c0_Self* self);
void Unk_14ee2b0(Unk_24454f0_List* self);
void Unk_14ee480(void* self, u32 minor, u32 major);
void Unk_14f23a0(Unk_239a418* self, bool);
u64 Unk_14e7360(void* self, void* allocator);
void Unk_14f56e0(Unk_14f5490_Self* bar, u32 count, u32 at);
u32 Unk_14f5f10(void* self, u32 minor, u32 major);
void Unk_14f63f0(void* self, f32 x, f32 y);
void Unk_14f6520(Unk_24454f0_Panes* self, f32 x, f32 y, f32 oldX, f32 oldY);
bool Unk_14f7e40_hasField1b8(const Unk_14f7e40* self);
f32 Unk_14f7e50(f32 to, void* self, u32 time);
void Unk_14e1b60_set(Unk_14e1b60* self, bool);
void Unk_1502120(const Unk_5cfaf0_Name& sound);

class Unk_14edac0_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual float32x4_t vf6(const u64& name);
    virtual void vf7();
    virtual void vf8();
    virtual float32x4_t vf9(const u64& name);
};

inline float32x4_t Unk_PlaceOf(Unk_239a418_Ref<Unk_2444570_98> layout, const u64& name) {
    return reinterpret_cast<Unk_14edac0_Layout*>(layout.m_ptr)->vf6(name);
}
inline float32x4_t Unk_SizeOf(Unk_239a418_Ref<Unk_2444570_98> layout, const u64& name) {
    return reinterpret_cast<Unk_14edac0_Layout*>(layout.m_ptr)->vf9(name);
}

// 0x71014edac0
void Unk_14edac0(Unk_24454f0_List* self) {
    Unk_14edce0(self);
    Unk_14edf10(self);
    if (self->field_84d) {
        Unk_14f23a0(self, false);
        self->field_84d = false;
    }
    Unk_14edfd0(self);
    self->Layout();
    Unk_14ee1c0(reinterpret_cast<Unk_14ee1c0_Self*>(self));
    float32x4_t place = Unk_PlaceOf(self->field_98, self->field_650);
    float32x4_t size = Unk_SizeOf(self->field_98, self->field_650);
    self->field_6b8->SetFrame(place, size);
    self->field_6b8->SetItems(reinterpret_cast<Unk_24454f0_Items*>(self->field_a0));
    Unk_14ee2b0(self);
    Unk_24454f0_Vector2 scrolled = self->Scrolled();
    Unk_14f63f0(self->field_6b8, scrolled.field_0, scrolled.field_4);
    Unk_14ee480(self, self->field_750->field_14, self->field_750->field_10);
    Unk_14e7360(self->field_770, self->field_8);
    if (self->field_b0->vf10() == 0)
        Unk_14e1a30(self->field_720, false);
    self->field_7a0 = true;
}

// 0x71014eec90
void Unk_14eec90(Unk_24454f0_List* self, f32 at, f32 old) {
    Unk_24454f0_Vector2 place = self->ScrolledBy(at);
    Unk_24454f0_Vector2 before = self->ScrolledBy(old);
    if (self->field_84c && static_cast<s32>(at + 0.5f) != static_cast<s32>(old + 0.5f))
        Unk_1502120(self->field_818);
    if (self->field_7a2 &&
        Unk_14f7e40_hasField1b8(reinterpret_cast<const Unk_14f7e40*>(self->field_698))) {
        u32 row = Unk_14f5f10(self->field_750, self->field_750->field_14, static_cast<s32>(at));
        if (Unk_14f5f10(self->field_750, self->field_750->field_14, self->field_750->field_10) !=
                row &&
            row < self->field_b0->vf10()) {
            Unk_14f76f0* entry = self->Entry(row);
            if (entry != nullptr) {
                Unk_2444570* pane = reinterpret_cast<Unk_2444570*>(self->Pane(entry->field_0));
                if (!pane->field_80) {
                    pane->vf10();
                    if (self->field_1c0.field_0)
                        self->Tell(entry->field_0, row, entry->field_10);
                }
            }
        }
    }
    Unk_14f6520(self->field_6b8, place.field_0, place.field_4, before.field_0, before.field_4);
}

// 0x71014effe0
bool Unk_14effe0(Unk_24454f0_List* self) {
    Unk_14f8040(self->field_698);
    if (Unk_14f7e40_hasField1b8(reinterpret_cast<const Unk_14f7e40*>(self->field_698)))
        return false;
    self->Layout();
    self->field_698->Unk_SetMost(self->field_750->field_c);
    Unk_14f56e0(self->field_730, static_cast<u32>(self->field_698->field_1a4),
                static_cast<u32>(self->field_698->field_1d4));
    if (self->field_b0->vf10() != 0) {
        Unk_14f5fb0* lines = self->field_750;
        if (Unk_14f5f10(lines, lines->field_14, lines->field_10) >= self->field_b0->vf10()) {
            Unk_14f5fb0* lines = self->field_750;
            lines->field_14 = Unk_14f5a10(lines);
        }
        Unk_14ee480(self, self->field_750->field_14, static_cast<s32>(self->field_698->field_1d4));
        Unk_14e1a30(self->field_720, true);
    }
    return true;
}

// 0x71014f0640
bool Unk_14f0640(Unk_24454f0_List* self) {
    s32 shown = Unk_14f5c40(self->field_750, &self->field_658);
    s32 step = Unk_14f5ef0(self->field_750, &self->field_6fc) * shown;
    f32 to = self->field_698->field_1d4 + step;
    to = std::max(to, self->field_698->Unk_Least());
    to = std::min(to, self->field_698->Unk_Most());
    if (Unk_14f5ef0(self->field_750, &self->field_6fc) > 0 &&
        self->field_698->field_1d4 >= self->field_698->field_1a4) {
        u32 last = Unk_14f5a10(self->field_750);
        if (self->field_750->field_14 != last) {
            Unk_14ee480(self, last, self->field_750->field_10);
            Unk_1502120(self->field_818);
        }
        return false;
    }
    if (Unk_14f5ef0(self->field_750, &self->field_6fc) < 0 &&
        self->field_698->field_1d4 <= self->field_698->field_1a0) {
        if (self->field_750->field_14 != 0) {
            Unk_14ee480(self, 0, self->field_750->field_10);
            Unk_1502120(self->field_818);
        }
        return false;
    }
    if (self->field_3c0.field_0)
        self->field_3c0.field_0.field_0(self->field_3c0.field_20);
    Unk_14f7e50(to, self->field_698, self->field_7fc);
    if (!self->field_7a2)
        self->Unk_2444570::vf10();
    self->field_84 = false;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    return true;
}
