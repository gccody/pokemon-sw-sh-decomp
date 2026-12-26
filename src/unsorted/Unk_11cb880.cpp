// Scope: common
// The ladle of the camp's cooking: how fast the pot is stirred, as the mean of
// the last ten frames, and what the pot's model shows of it.
#include <types.h>

#include <algorithm>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23982a8 : public Unk_239a418 {};
struct Unk_112eaf0;
struct Unk_59b100;
struct Unk_59b130;
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
u64 Unk_59b100_call(const Unk_59b100* self, u64 name);
void Unk_59b130_call(const Unk_59b130* self, u64 place, f32 value);
u64 Unk_11cbb50(void* self);
void Unk_11cbee0(void* self);
void Unk_11cc160(void* self);

extern const Unk_5cfad0_Literal Unk_2420438 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_2420450 __attribute__((visibility("hidden")));

// How much of a stir counts, by how many players stir.
static const f32 Unk_1b136a0[] = {1.0f, 0.83f, 0.67f, 0.5f};
// The speeds of the stirring, and how much each one heats the pot.
static const f32 Unk_1f2f0e8[] = {3.0f, 6.0f, 8.0f, 11.0f, 28.0f};
static const f32 Unk_1f2f0fc[] = {0.0f, 1.0f, 2.0f, 4.0f, 1.0f};

class Unk_11cb880_Self {
public:
    f32 Unk_Average() const {
        s32 sum = 0;
        for (u32 i = 0; i < 10; ++i)
            sum += field_9c[i];
        return sum / 10.0f;
    }
    void Unk_Add(f32 value) {
        field_98 = (field_98 + 1) % 10;
        field_9c[field_98] = value;
    }
    // The object's owner, if it's an Unk_27771c8.
    Unk_27771c8* Unk_Owner() const {
        Unk_239a418_Handle* handle = field_68.m_ptr;
        if (handle == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    }
    f32 Unk_Time() const {
        return Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(this));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x18];
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    f32 field_94;
    s32 field_98;
    f32 field_9c[10];
    f32 field_c4;
    s32 field_c8;
    f32 field_cc[120];
    u8 _2ac[0xc];
    f32 field_2b8;
    s32 field_2bc;
};
PKMN_OFFSET_ASSERT(Unk_11cb880_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11cb880_Self, field_2b8, 0x2b8);

// The first of the speeds that isn't under `value`.
inline s64 Unk_11cb880_Speed(f32 value) {
    const f32* it = std::find_if(std::begin(Unk_1f2f0e8), std::end(Unk_1f2f0e8),
                                 [value](f32 limit) { return value <= limit; });
    return it - std::begin(Unk_1f2f0e8);
}

inline f32 Unk_11cb880_Heat(f32 average, f32 heat, s64 step, f32 time) {
    return average * heat * Unk_1f2f0fc[static_cast<s32>(step)] * time;
}

inline void Unk_11cb880_SetNumber(Unk_23982a8* model,
                                  const Unk_5cfaf0_Name& name,
                                  const f32& value) {
    u64 place =
        Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(model), reinterpret_cast<u64>(&name));
    Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(model), reinterpret_cast<u64>(&place),
                    value);
}

// 0x71011cb880
// NON_MATCHING: the operands of the last product (the heat by the time) are the
// other way around.
void Unk_11cb880(void* a0) {
    Unk_11cb880_Self* self = static_cast<Unk_11cb880_Self*>(a0);
    const f32 speed = Unk_1b136a0[self->field_2bc - 1] * self->field_2b8;
    self->field_2b8 = speed > 28.0f ? 28.0f : speed;
    self->field_98 = (self->field_98 + 1) % 10;
    self->field_9c[self->field_98] = self->field_2b8;
    self->field_c8 = (self->field_c8 + 1) % 120;
    self->field_cc[self->field_c8] = self->field_2b8;
    const f32 average = self->Unk_Average();
    const s64 step = Unk_11cb880_Speed(average);
    const f32& lowest = self->field_8c;
    const f32& highest = self->field_88;
    self->field_94 += Unk_11cb880_Heat(average, self->field_90, step, self->Unk_Time());
    self->field_94 = std::clamp(self->field_94, lowest, highest);
    Unk_11cbb50(self);
    Unk_11cbee0(self);
    Unk_11cc160(self);
    self->field_2b8 = 0.0f;
}

// 0x71011cbee0
void Unk_11cbee0(void* a0) {
    Unk_11cb880_Self* self = static_cast<Unk_11cb880_Self*>(a0);
    Unk_239a418_Ref<Unk_23982a8> model = Unk_59bee0<Unk_23982a8>(self->Unk_Owner(), {});
    if (model.m_ptr == nullptr)
        return;
    const f32 rate = self->Unk_Average() / 28.0f;
    Unk_11cb880_SetNumber(model.m_ptr, Unk_2420438.Unk_5cfad0(), rate);
    if (rate > 0.0f) {
        self->field_c4 += rate * self->Unk_Time();
        while (self->field_c4 > 1.0f)
            self->field_c4 -= 1.0f;
    }
    Unk_11cb880_SetNumber(model.m_ptr, Unk_2420450.Unk_5cfad0(), self->field_c4);
}
