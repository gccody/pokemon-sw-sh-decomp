// Scope: common
// Gives a field object's model the parameters kept for it. Placeholder names: rename once the
// classes are known.
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

struct Unk_59b130;
struct Unk_59b1a0;
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6980.
class Unk_ced010_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
// Where a parameter is.
struct Unk_ced010_Place {
    bool field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ced010_Place, field_4, 0x4);

void Unk_59b0c0(void* self, void* place, u32 value);
void Unk_59b130_call(const Unk_59b130* self, u64 place, f32 value);
void Unk_59b1a0_call(const Unk_59b1a0* self, u64 place, bool value);

struct Unk_ced010_Self {
    Unk_ced010_Model* Unk_Model() const {
        if (field_408.empty() || field_408[0].m_ptr == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_ced010_Model>(
            reinterpret_cast<Unk_239a498*>(field_408[0].m_ptr->field_60));
    }

    u8 _0[0x408];
    std::vector<Unk_239a418_Ref<Unk_239a418_Handle>> field_408;  // handles of its models
    u8 _420[0x5a0 - 0x420];
    std::vector<u32> field_5a0;
    u8 _5b8[0x5d0 - 0x5b8];
    std::vector<f32> field_5d0;
    u8 _5e8[0x600 - 0x5e8];
    std::vector<bool> field_600;
};
PKMN_OFFSET_ASSERT(Unk_ced010_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_ced010_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_ced010_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ced010_Self, field_600, 0x600);

// 0x7100ced010
void Unk_ced010(void* a0) {
    Unk_ced010_Self* self = static_cast<Unk_ced010_Self*>(a0);
    Unk_ced010_Model* model = self->Unk_Model();
    if (model == nullptr)
        return;
    for (u64 i = 0; self->field_5a0.size() > i; ++i) {
        Unk_ced010_Place place = {true, static_cast<u32>(i)};
        Unk_59b0c0(model, &place, self->field_5a0[i]);
    }
    for (u64 i = 0; self->field_5d0.size() > i; ++i) {
        Unk_ced010_Place place = {true, static_cast<u32>(i)};
        Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(model), reinterpret_cast<u64>(&place),
                        self->field_5d0[i]);
    }
    for (u64 i = 0; self->field_600.size() > i; ++i) {
        Unk_ced010_Place place = {true, static_cast<u32>(i)};
        Unk_59b1a0_call(reinterpret_cast<const Unk_59b1a0*>(model), reinterpret_cast<u64>(&place),
                        self->field_600[i]);
    }
}
