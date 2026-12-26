// Scope: common
// The animations a layout object plays: one's switched on from its first frame, and one's
// frame moved on. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_1794730;
struct Unk_1794760;
struct Unk_686fa0;
struct Unk_6870d0;
struct Unk_687290;
u16 Unk_1794730_get(const Unk_1794730*);
bool Unk_1794760_check(const Unk_1794760*);

struct Unk_687290_Result {
    u8 _0[0x20];
    f32 field_20;  // the frame
};
PKMN_OFFSET_ASSERT(Unk_687290_Result, field_20, 0x20);

bool Unk_686fa0_getField0(const Unk_686fa0*);
void Unk_6870d0_call(Unk_6870d0*, bool);
Unk_687290_Result* Unk_687290_getField8(const Unk_687290*);

struct Unk_685850_Item {
    void Set4(bool value) { field_4 = value; }

    bool field_0;
    u8 _1[0x2];
    bool field_3;
    bool field_4;
    u8 _5[0x3];
    Unk_687290_Result* field_8;
    u8 _10[0x30];
};
PKMN_SIZE_ASSERT(Unk_685850_Item, 0x40);
PKMN_OFFSET_ASSERT(Unk_685850_Item, field_8, 0x8);

struct Unk_685850_Self {
    bool Has(u32 index) const {
        return index < field_2a8 &&
               Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(&field_288[index]));
    }

    u8 _0[0x288];
    Unk_685850_Item* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685850_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685850_Self, field_2a8, 0x2a8);

// 0x7100685850
void Unk_685850(void* self_, u32 index, bool value) {
    Unk_685850_Self* self = static_cast<Unk_685850_Self*>(self_);
    if (!self->Has(index))
        return;
    Unk_6870d0_call(reinterpret_cast<Unk_6870d0*>(&self->field_288[index]), true);
    self->field_288[index].Set4(value);
    if (!self->Has(index))
        return;
    Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(
        Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(&self->field_288[index]))));
    Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(&self->field_288[index]))->field_20 =
        0.0f;
}

// 0x7100687110: true when it's at its end already.
bool Unk_687110(f32 step, void* self_) {
    Unk_685850_Item* self = static_cast<Unk_685850_Item*>(self_);
    if (self->field_8 == nullptr)
        return false;
    if (!self->field_3)
        return false;
    f32 frame = self->field_8->field_20;
    f32 count = Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(self->field_8));
    f32 next;
    if (Unk_1794760_check(reinterpret_cast<const Unk_1794760*>(self->field_8))) {
        next = frame + step;
        if (next <= 0.0f)
            next = next + count;
        else if (next >= count)
            next = next - count;
    } else {
        if ((step > 0.0f && frame == count) || (step < 0.0f && frame == 0.0f))
            return true;
        next = frame + step;
        if (next < 0.0f)
            next = 0.0f;
        else if (next > count)
            next = count;
    }
    self->field_8->field_20 = next;
    return false;
}
