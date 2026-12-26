// Scope: common
// Adds to a component's value at +0x114 at a rate chosen by the owner's Unk_2420468. Placeholder
// names: rename once the class is known.
#include <types.h>
#include <algorithm>
#include <iterator>

class Unk_27771c8;
class Unk_2420468;
template <class T>
struct Unk_59bee0_Tag;
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <class T>
struct Unk_59bee0_Tag {};
struct Unk_112eaf0;
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);

struct Unk_11e4a90_Part {
    u8 _0[0xb0];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e4a90_Part, field_b0, 0xb0);

struct Unk_11e4a90_Self {
    u8 _0[0x110];
    f32 field_110;
    f32 field_114;
    Unk_27771c8* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e4a90_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11e4a90_Self, field_118, 0x118);

static const f32 Unk_1f2f370[] = {5.0f, 15.0f, 50.0f, 80.0f, 100.0f};
static const f32 Unk_1f2f384[] = {0.0f, 4.0f, 6.0f, 9.0f, 1.0f, 0.0f};

// 0x71011e4a90
void Unk_11e4a90(void* a0) {
    Unk_11e4a90_Self* self = static_cast<Unk_11e4a90_Self*>(a0);
    if (self->field_118 == nullptr)
        return;
    const f32 value = reinterpret_cast<const Unk_11e4a90_Part*>(
                          Unk_59bee0(self->field_118, Unk_59bee0_Tag<Unk_2420468>()))
                          ->field_b0;
    const s32 index = std::distance(std::begin(Unk_1f2f370),
                                    std::find_if(std::begin(Unk_1f2f370), std::end(Unk_1f2f370),
                                                 [value](f32 most) { return value <= most; }));
    self->field_114 += value * self->field_110 * Unk_1f2f384[index] *
                       Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
    self->field_114 = std::clamp(self->field_114, 0.0f, 100.0f);
}
