// Scope: common
#include <bitset>

#include <types.h>

#include "contents/common/cast.h"

struct Unk_619060_0;
void Unk_619060(Unk_619060_0* self, bool on, const u64& a2);

class Unk_2399d08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_239ca40 : public Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }

    u8 _60[0x468];
    std::bitset<64> field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4c8, 0x4c8);
class Unk_23dc940 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x1d8];
    bool field_238;
    bool field_239;
    bool field_23a;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_238, 0x238);
extern template bool Unk_61a530<Unk_23dc940>(Unk_239a498* object);

struct Unk_c61f70_Self {
    u8 _0[0x188];
    Unk_239a418_Handle* field_188;
    u8 _190[8];
    Unk_239a418_Handle* field_198;
    u8 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_c61f70_Self, field_198, 0x198);

template <class T>
inline T* Unk_CastTo(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<T>(object) ? static_cast<T*>(object) : nullptr;
}
template <class T>
inline T* Unk_ObjectOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    return Unk_CastTo<T>(object);
}

// 0x7100c61f70
void Unk_c61f70(void* a0, void*, void*) {
    Unk_c61f70_Self* self = static_cast<Unk_c61f70_Self*>(a0);
    Unk_239ca40* model = Unk_ObjectOf<Unk_239ca40>(self->field_188);
    Unk_23dc940* owner = Unk_ObjectOf<Unk_23dc940>(self->field_198);
    if (!(model != nullptr && owner != nullptr))
        return;
    const bool shown = model->field_4c8[0];
    bool on = false;
    if (!owner->field_23a && !owner->field_239 && owner->field_238)
        on = self->field_1a0 != 0;
    if (shown != on)
        Unk_619060(reinterpret_cast<Unk_619060_0*>(model), on, 0);
}
