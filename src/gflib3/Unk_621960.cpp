// Scope: common
// The constructor of a class on Unk_239c100 (vtable 0x710239d108) that makes the two targets it
// draws to. Its destructor is in src/unsorted/lifted/Unk_621ca0.cpp. Placeholder names: rename
// once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239b788.h"
#include "gflib3/Unk_239c100.h"
#include "gflib3/Unk_New.h"

// Another target. 0x71005f24b0 is its constructor.
class Unk_239aff8 : public Unk_239a418 {
public:
    explicit Unk_239aff8(void* desc);

    u8 _60[0x530];
};
PKMN_SIZE_ASSERT(Unk_239aff8, 0x590);

class Unk_239d108 : public Unk_239c100 {
public:
    // `desc` is a Unk_1045d10_Desc: the placeholder name its caller uses takes a void*.
    explicit Unk_239d108(void* desc);
    ~Unk_239d108() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_239a418_Ref<Unk_239b788> field_268;
};
PKMN_OFFSET_ASSERT(Unk_239d108, field_268, 0x268);
PKMN_SIZE_ASSERT(Unk_239d108, 0x270);

// The name its base takes.
extern const Unk_5cfad0_Literal Unk_239d0d8;

// 0x7100621960
Unk_239d108::Unk_239d108(void* desc) : Unk_239c100(Unk_239d0d8.Unk_5cfad0(), 2) {
    Unk_1045d10_Desc* first = static_cast<Unk_1045d10_Desc*>(desc);
    Unk_1045d10_Desc second = *first;
    first->field_8.format = 0x1201;
    first->field_14.format = 0x1201;
    second.field_8.format = 0x1307;
    second.field_14.format = 0x1307;
    Unk_239a418_Ref<Unk_239b788> target(Unk_New().Create<Unk_239b788>(field_8, first));
    for (f32& channel : target.m_ptr->field_98)
        channel = 0.0f;
    Unk_239a418_Ref<Unk_239aff8> other(Unk_New().Create<Unk_239aff8>(field_8, &second));
    field_268 = target;
    field_b0 = std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(target));
    field_130 = std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(other));
    field_b8 = 1;
    field_1ac = 1;
    field_1a8 = -100;
}
