// Scope: common
// What blends the values of a list along one parameter: the two items next to
// it get their weights. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

struct Unk_5ac2f0;
struct Unk_5b4770;
void Unk_5ac2f0_setField40(Unk_5ac2f0* self, f32 value);
u32 Unk_5b4770_getField8(const Unk_5b4770* self);
s32 Unk_5b47f0(const void* self);
f32 Unk_5b4870(const void* self);

struct Unk_5be0c0_Item {
    Unk_5ac2f0* field_0;
    u8 _8[0x18];
    f32 field_20;
};
PKMN_SIZE_ASSERT(Unk_5be0c0_Item, 0x28);

struct Unk_5be0c0_Self {
    u8 _0[0x48];
    u8 field_48[0x18];
    std::vector<Unk_5be0c0_Item> field_60;
    u8 _78[0x18];
    Unk_5ac2f0* field_90;

    // The parameter: an integer, a float or neither.
    f32 Value() const {
        const u32 kind = Unk_5b4770_getField8(reinterpret_cast<const Unk_5b4770*>(field_48));
        if (kind == 0)
            return static_cast<f32>(Unk_5b47f0(field_48));
        if (kind == 1)
            return Unk_5b4870(field_48);
        return 0.0f;
    }

    // Only this one counts.
    void Set(Unk_5ac2f0* object) {
        Unk_5ac2f0_setField40(object, 1.0f);
        field_90 = object;
    }
};
PKMN_OFFSET_ASSERT(Unk_5be0c0_Self, field_90, 0x90);

struct Unk_5be0c0_Found {
    u32 field_0;
    u32 index;
};

// The last item below `value`.
inline Unk_5be0c0_Found Unk_Find(const std::vector<Unk_5be0c0_Item>& items, f32 value) {
    auto it = std::lower_bound(
        items.begin(), items.end(), value,
        [](const Unk_5be0c0_Item& item, f32 other) { return item.field_20 < other; });
    if (it == items.end())
        return {0, 0};
    return {1, static_cast<u32>(it - items.begin()) - 1};
}

inline f32 Unk_Rate(f32 from, f32 to, f32 value) {
    return (value - from) / (to - from);
}

// 0x71005be0c0
void Unk_5be0c0(void* a0) {
    Unk_5be0c0_Self* self = static_cast<Unk_5be0c0_Self*>(a0);
    auto& items = self->field_60;
    for (Unk_5be0c0_Item& item : items)
        Unk_5ac2f0_setField40(item.field_0, 0.0f);
    const f32 value = self->Value();
    const Unk_5be0c0_Item& front = items.at(0);
    const Unk_5be0c0_Item& back = items[items.size() - 1];
    if (items.size() != 1 && !(value <= front.field_20)) {
        if (back.field_20 <= value) {
            self->Set(items[items.size() - 1].field_0);
            return;
        }
        const u32 index = Unk_Find(items, value).index;
        items.at(index);
        items.at(index + 1);
        const Unk_5be0c0_Item& a = items[index];
        const Unk_5be0c0_Item& b = items[index + 1];
        const f32 t = Unk_Rate(a.field_20, b.field_20, value);
        const f32 s = 1.0f - t;
        Unk_5ac2f0_setField40(a.field_0, s);
        Unk_5ac2f0_setField40(b.field_0, t);
        self->field_90 = (s > t ? &a : &b)->field_0;
        return;
    }
    self->Set(front.field_0);
}
