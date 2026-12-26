// Scope: common
// The motions of a view's model: starting one, and whether there is one for a side.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <utility>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_59a180_Names.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6980.
class Unk_1505660_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_b4c060;
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_1505660_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
extern Unk_1505660_Global* Unk_24ba5a8;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33a30(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);

struct Unk_1505660_Self {
    u8 _0[0x148];
    u32 field_148;
    u16 field_14c;
    u8 _14e[0x168 - 0x14e];
    Unk_239a418* field_168;
};
PKMN_OFFSET_ASSERT(Unk_1505660_Self, field_168, 0x168);
// 0x7101f36440: the hashes of the motions' names.
static const u64 Unk_1f36440[6] = {0xc92c5bff24845d79, 0xadc8099498f9eb57, 0xeb5cfb5782bcaa97,
                                   0xa54742043cd18695, 0xa573df39852876bc, 0x4d812de68206bab6};

template <class T>
inline T* Unk_Cast(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    return Unk_IsKind<T>(object->vf_type()) ? static_cast<T*>(static_cast<Unk_239a418*>(object))
                                            : nullptr;
}
inline Unk_239a498* Unk_ObjectOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_AsObject(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> object;
    object.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return object;
}
inline bool Unk_1505660_IsForm(const Unk_1505660_Self* self) {
    if (self->field_148 != 0x286)
        return false;
    switch (self->field_14c) {
        case 1:
        case 2:
            return true;
    }
    return false;
}
inline s32 Unk_1505660_Index(const Unk_1505660_Self* self, u32 side) {
    if (side == 2)
        return Unk_1505660_IsForm(self) ? 1 : 0;
    s32 index = side == 0 ? 2 : 3;
    if (Unk_1505660_IsForm(self))
        index = side == 0 ? 4 : 5;
    return index;
}
inline bool Unk_1505660_Has(const Unk_59a180_Names* names, const u64& name) {
    for (auto i = names->field_4()->begin(), last = names->field_4()->end(); i != last; ++i) {
        if (Unk_112dd40_Hash((*i)->field_4()->c_str()) == name)
            return true;
    }
    return false;
}

// A model's motion or state found by name: whether there is one, and which.
struct Unk_59b090_Result {
    bool field_0;
    u32 field_4;
};
struct Unk_59b090;
struct Unk_59b1f0;
struct Unk_59b200;
Unk_59b090_Result Unk_59b090_call(const Unk_59b090* self, u64 name);
void Unk_59b0c0(void* self, void* found, u32 value);
Unk_59b090_Result Unk_59b1f0_call(const Unk_59b1f0* self, u64 name);
void Unk_59b200_call(const Unk_59b200* self, u64 found);
void Unk_59b280(u64 self);

// The names of the motions, set by a static initialiser (0x71014f3f40).
extern const Unk_5cfaf0_Name Unk_27f1a90[6] __attribute__((visibility("hidden")));

inline Unk_59b090_Result Unk_15052d0_State(Unk_1505660_Model* model, const Unk_5cfaf0_Name& name) {
    return Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(model),
                           reinterpret_cast<u64>(&name));
}

// 0x71015052d0
// Starts a motion of the model, in a state.
void Unk_15052d0(void* a0, u32 motion, u32 restart) {
    Unk_1505660_Self* self = static_cast<Unk_1505660_Self*>(a0);
    Unk_5cfaf0_Name name("");
    u32 state = 1;
    switch (motion) {
        case 0:
            name = Unk_27f1a90[0];
            break;
        case 1:
            name = Unk_27f1a90[1];
            break;
        case 2:
            name = Unk_27f1a90[2];
            break;
        case 3:
            name = Unk_27f1a90[3];
            break;
        case 4:
            name = Unk_27f1a90[4];
            state = 2;
            break;
        case 5:
            name = Unk_27f1a90[5];
            state = 2;
            break;
    }
    if (Unk_1505660_IsForm(self))
        state = 2;
    Unk_1505660_Model* model = Unk_Cast<Unk_1505660_Model>(Unk_ObjectOf(Unk_b33a30(
        Unk_b4c060_call(Unk_24ba5a8->field_78).m_ptr, Unk_AsObject(self->field_168->vf2()))));
    if (model == nullptr)
        return;
    Unk_59b090_Result found = Unk_15052d0_State(model, Unk_5cfaf0_Name("app_state"));
    if (found.field_0)
        Unk_59b0c0(model, &found, state);
    if (restart & 1)
        Unk_59b280(reinterpret_cast<u64>(model));
    Unk_59b090_Result shown =
        Unk_59b1f0_call(reinterpret_cast<const Unk_59b1f0*>(model), reinterpret_cast<u64>(&name));
    if (shown.field_0)
        Unk_59b200_call(reinterpret_cast<const Unk_59b200*>(model), reinterpret_cast<u64>(&shown));
}

// 0x7101505660
// Whether the model has the motion of a side, another one for its form.
bool Unk_1505660(void* a0, u32 side) {
    Unk_1505660_Self* self = static_cast<Unk_1505660_Self*>(a0);
    const s64 index = Unk_1505660_Index(self, side);
    Unk_1505660_Model* model = Unk_Cast<Unk_1505660_Model>(Unk_ObjectOf(Unk_b33a30(
        Unk_b4c060_call(Unk_24ba5a8->field_78).m_ptr, Unk_AsObject(self->field_168->vf2()))));
    if (model == nullptr)
        return false;
    const Unk_59a180_Names* names = Unk_5bee70(Unk_59a180(model).field_8.m_ptr)->field_10();
    if (names == nullptr)
        return false;
    return Unk_1505660_Has(names, Unk_1f36440[index]);
}
