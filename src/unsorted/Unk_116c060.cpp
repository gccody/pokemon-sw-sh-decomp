// Scope: common
//
// Sets the state of a camp object's animation: its parameters by name, and the marks that go with
// them (0x710116c060). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_59a4f0;
struct Unk_59b090;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_59b1d0;
// Where a parameter is, if there's one of that name.
struct Unk_116c060_Place {
    bool Unk_Has() const { return field_0 != 0; }

    u8 field_0;
    u32 field_4;
};

const Unk_239a418_Type* Unk_b4a5e0();
Unk_116c060_Place Unk_59b090_call(const Unk_59b090* self, u64 name);
void Unk_59b0c0(void* self, void* place, u32 value);
Unk_116c060_Place Unk_59b100_call(const Unk_59b100* self, u64 name);
void Unk_59b130_call(const Unk_59b130* self, u64 place, f32 value);
u32 Unk_59b1d0_call(const Unk_59b1d0* self);
void Unk_59a4f0_setField40c(Unk_59a4f0* self, f32 value);
void Unk_59b280(u64 self);
void Unk_116c300(void* self);
void Unk_116c3e0(void* self, bool on);
void Unk_116c4d0(void* self, bool on);
void Unk_116c5c0(void* self, u32 state);

// The model that the weak reference is to.
class Unk_116c060_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

class Unk_116c060_Self {
public:
    bool Unk_IsAlive() const {
        return field_10 != nullptr && field_10->field_54.load(std::memory_order_acquire) != 0;
    }
    Unk_116c060_Model* Unk_Model() const {
        if (field_10 == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_116c060_Model>(
            reinterpret_cast<Unk_239a498*>(field_10->field_60));
    }
    void Unk_SetNumber(const Unk_5cfaf0_Name& name, f32 value) {
        if (!Unk_IsAlive())
            return;
        Unk_116c060_Model* model = Unk_Model();
        Unk_116c060_Place place = Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(model),
                                                  reinterpret_cast<u64>(&name));
        if (place.Unk_Has())
            Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(model),
                            reinterpret_cast<u64>(&place), value);
    }
    void Unk_SetState(const Unk_5cfaf0_Name& name, u32 value) {
        if (!Unk_IsAlive())
            return;
        Unk_116c060_Model* model = Unk_Model();
        Unk_116c060_Place place = Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(model),
                                                  reinterpret_cast<u64>(&name));
        if (place.Unk_Has())
            Unk_59b0c0(model, &place, value);
    }

    u8 _0[0x8];
    u32 field_8;
    bool field_c;
    bool field_d;
    bool field_e;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c060_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_116c060_Self, field_10, 0x10);

// 0x710116c060
void Unk_116c060(void* a0, u32 state) {
    Unk_116c060_Self* self = static_cast<Unk_116c060_Self*>(a0);
    if (!self->Unk_IsAlive())
        return;
    Unk_116c060_Model* model = self->Unk_Model();
    self->field_d = false;
    self->field_e = false;
    self->field_8 = state;
    self->Unk_SetNumber("fi_move_speed", 0.0f);
    self->Unk_SetState("app_state", state);
    Unk_116c300(self);
    Unk_116c3e0(self, false);
    Unk_116c4d0(self, false);
    Unk_116c5c0(self, 0);
    if (model == nullptr || Unk_59b1d0_call(reinterpret_cast<const Unk_59b1d0*>(model))) {
        Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model), 1.0f);
        Unk_59b280(reinterpret_cast<u64>(model));
    }
}
