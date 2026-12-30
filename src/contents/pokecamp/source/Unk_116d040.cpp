// Scope: common
// Gives a camp Pokemon's model what its meal motions depend on (0x710116d040). Placeholder names:
// rename once the classes are known.
#include <atomic>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

const Unk_239a418_Type* Unk_b4a5e0();

// The model whose motions have the parameters.
class Unk_116d040_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

struct Unk_59b100;
struct Unk_59b130;
struct Unk_59b170;
struct Unk_59b1a0;

// Where a parameter is, if there is one of the name.
struct Unk_116d040_Place {
    bool field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_116d040_Place, 0x8);
Unk_116d040_Place Unk_59b100_call(const Unk_59b100* self, u64 name);
void Unk_59b130_call(const Unk_59b130* self, u64 place, f32 value);
Unk_116d040_Place Unk_59b170_call(const Unk_59b170* self, u64 name);
void Unk_59b1a0_call(const Unk_59b1a0* self, u64 place, bool value);

struct Unk_116d040_Self {
    bool IsAlive() const {
        return field_10.m_ptr != nullptr &&
               field_10.m_ptr->field_54.load(std::memory_order_acquire) != 0;
    }
    Unk_116d040_Model* Model() const {
        return field_10.m_ptr != nullptr
                   ? Unk_DynamicCast<Unk_116d040_Model>(
                         reinterpret_cast<Unk_239a498*>(field_10.m_ptr->field_60))
                   : nullptr;
    }
    void Set(const Unk_5cfaf0_Name& name, f32 value) const {
        if (!IsAlive())
            return;
        Unk_116d040_Model* model = Model();
        Unk_116d040_Place place = Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(model),
                                                  reinterpret_cast<u64>(&name));
        if (place.field_0)
            Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(model),
                            reinterpret_cast<u64>(&place), value);
    }
    void Set(const Unk_5cfaf0_Name& name, bool value) const {
        if (!IsAlive())
            return;
        Unk_116d040_Model* model = Model();
        Unk_116d040_Place place = Unk_59b170_call(reinterpret_cast<const Unk_59b170*>(model),
                                                  reinterpret_cast<u64>(&name));
        if (place.field_0)
            Unk_59b1a0_call(reinterpret_cast<const Unk_59b1a0*>(model),
                            reinterpret_cast<u64>(&place), value);
    }

    u8 _0[0x10];
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};
PKMN_OFFSET_ASSERT(Unk_116d040_Self, field_10, 0x10);

struct Unk_116d040_Arg {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    bool field_c;
    bool field_d;
    bool field_e;
    bool field_f;
};
PKMN_SIZE_ASSERT(Unk_116d040_Arg, 0x10);

// 0x710116d040 (Shield 0x710116d070)
void Unk_116d040(void* a0, void* a1) {
    const Unk_116d040_Self* self = static_cast<const Unk_116d040_Self*>(a0);
    const Unk_116d040_Arg* arg = static_cast<const Unk_116d040_Arg*>(a1);
    self->Set("camp_meal_offset_01", arg->field_0);
    self->Set("camp_meal_offset_02", arg->field_4);
    self->Set("camp_meal_reaction_after_eat_speed", arg->field_8);
    self->Set("camp_meal_hate_no_use", arg->field_f);
    self->Set("camp_meal_a_no_use", arg->field_d);
    self->Set("camp_meal_c_no_use", arg->field_c);
    self->Set("camp_meal_no_eat", arg->field_e);
}
