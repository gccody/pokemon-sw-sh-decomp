// Scope: common
//
// What a list's scrolled value is made with, and who is told of it. Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

struct Unk_14f3110_Bound;
struct Unk_14f3150;
struct Unk_14f3170;

void Unk_14eec90(Unk_24454f0_List* self, f32 at, f32 old);
void Unk_14f3110_call(Unk_14f3110_Bound* bound, const f32* arg1, const f32* arg2);
void Unk_14f3140_update();
void Unk_14f3150_set(const Unk_14f3150* self, Unk_14f3150* value);
void Unk_14f3170_set(const Unk_14f3170* self, Unk_14f3170* value);

struct Unk_14ee2b0_Params {
    f32 field_0;  // where it starts
    f32 field_4;  // the limits
    f32 field_8;
    f32 field_c;  // how fast it stops
    bool field_10;
    u32 field_14;
};

// The value (the constructor is in another file).
struct Unk_24458a0 {
    virtual ~Unk_24458a0();
    Unk_24458a0(void* params);

    u8 _8[0x118];
    Unk_add740_Callable field_120;
    u8 _1a0[0x50];
};
PKMN_SIZE_ASSERT(Unk_24458a0, 0x1f0);

// 0x71014ee2b0
// NON_MATCHING: the original keeps the slot's address in a register from before the old callable is
// let go; here it's computed when it's stored to. The other registers follow from that.
void Unk_14ee2b0(Unk_24454f0_List* self) {
    Unk_14ee2b0_Params params;
    params.field_0 = self->field_79c;
    params.field_4 = 0.0f;
    params.field_8 = self->field_750->field_c;
    params.field_c = 0.04f;
    params.field_10 = false;
    params.field_14 = 0;
    auto& value =
        reinterpret_cast<std::unique_ptr<Unk_24458a0, Unk_23f4660_Deleter>&>(self->field_698);
    value = Unk_2771620_MakeUnique<Unk_24458a0>(
        reinterpret_cast<Unk_239a418_Allocator*>(self->field_8), &params);
    Unk_add740_Callable& slot = value->field_120;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable changed(self, &Unk_14eec90, &Unk_14f3110_call, &Unk_14f3140_update,
                                &Unk_14f3150_set, &Unk_14f3170_set);
    slot.Assign(old, changed);
}
