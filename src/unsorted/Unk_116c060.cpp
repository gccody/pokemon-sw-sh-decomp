// Scope: common
//
// Sets the state of a camp object's animation: its parameters by name, and the marks that go with
// them (0x710116c060), its speed (0x710116ca50), and which of its motions plays (0x710116db10).
// Placeholder names: rename once the classes are known.
#include <string.h>

#include <algorithm>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_59a4f0;
struct Unk_59a520;
struct Unk_59b090;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_59b1d0;
// The motion a model plays (Unk_59b250) and its names (Unk_5b9220 and Unk_5b9430, a path).
struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    void* field_0;
};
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
void Unk_59a520_set(Unk_59a520* self, bool value);
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
const Unk_5cfaf0_Name& Unk_5b9430(const Unk_5b9220_Motion& motion);
u32 Unk_116db10(void* self);
void Unk_116c300(void* self);
void Unk_116c3e0(void* self, bool on);
void Unk_116c4d0(void* self, bool on);
void Unk_116c5c0(void* self, u32 state);

struct Unk_241bfe8_Data {
    bool field_0;
    bool field_1;
    bool field_2;
};
PKMN_OFFSET_ASSERT(Unk_241bfe8_Data, field_2, 0x2);
extern Unk_241bfe8_Data Unk_241bfe8;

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

namespace {

// A path's name: what follows its last slash.
inline Unk_5cfaf0_Name Unk_116db10_FileName(const Unk_5cfaf0_Name& path) {
    for (s64 i = static_cast<s64>(path.field_10) - 1; i > 0; --i) {
        if (path.field_8[i] == '/')
            return Unk_5cfaf0_Name(path.field_8 + i + 1, path.field_10 - i - 1);
    }
    return path;
}

// Which motion a name has last: 0 waits (or none), 2 walks, 3 runs.
inline u32 Unk_116db10_Kind(const char* name) {
    const char* const wait = strstr(name, "wait");
    const char* const walk = strstr(name, "walk");
    const char* const run = strstr(name, "run");
    if (wait == nullptr && walk == nullptr && run == nullptr)
        return 0;
    if (wait > std::max(walk, run))
        return 0;
    if (walk > std::max(wait, run))
        return 2;
    if (run > std::max(wait, walk))
        return 3;
    return 0;
}

}  // namespace

// 0x710116ca50
void Unk_116ca50(void* a0, bool a1, f32 speed) {
    Unk_116c060_Self* self = static_cast<Unk_116c060_Self*>(a0);
    if (!self->Unk_IsAlive())
        return;
    Unk_116c060_Model* model = self->Unk_Model();
    if (Unk_241bfe8.field_2 && self->field_d && speed > 0.0f)
        return;
    self->Unk_SetNumber("fi_move_speed", speed);
    Unk_59a520* const target = reinterpret_cast<Unk_59a520*>(model);
    if (Unk_241bfe8.field_0 || a1) {
        if (speed == 0.0f)
            Unk_59a520_set(target, false);
        else
            Unk_59a520_set(target, true);
    } else {
        Unk_59a520_set(target, true);
    }
    if (speed == 0.0f && Unk_241bfe8.field_1) {
        const u32 kind = Unk_116db10(self);
        if (kind == 2 || kind == 3)
            Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model), 5.0f);
    }
}

// 0x710116db10
u32 Unk_116db10(void* a0) {
    Unk_116c060_Self* self = static_cast<Unk_116c060_Self*>(a0);
    if (!self->Unk_IsAlive())
        return 0;
    Unk_59b250_Model* model = reinterpret_cast<Unk_59b250_Model*>(self->Unk_Model());
    const Unk_5cfaf0_Name name = Unk_5b9220(Unk_59b250(model));
    const Unk_5cfaf0_Name file = Unk_116db10_FileName(Unk_5b9430(Unk_59b250(model)));
    return std::max(Unk_116db10_Kind(name.field_8), Unk_116db10_Kind(file.field_8));
}
