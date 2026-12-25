// Scope: common
//
// Gives a view's text what its handle refers to as the view it's drawn in (0x7100eb8ae0).
// Placeholder names: rename once the classes are known.
#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

// The kind of view (its type's getter is defined elsewhere).
class Unk_239bd80 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_14a8340_Self;
void Unk_14a8240(Unk_14a8340_Self* self, Unk_239a418_Ref<Unk_239a418> view);

struct Unk_eb8ae0_Self {
    u8 _0[0x70];
    Unk_239a418_Handle* field_70;
    u8 _78[0x558];
    Unk_14a8340_Self* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_eb8ae0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eb8ae0_Self, field_5d0, 0x5d0);

// The object a handle refers to, as a T: null when it isn't one.
template <class T>
inline T* Unk_HandleAs(const Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<T>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// 0x7100eb8ae0
void Unk_eb8ae0(Unk_eb8ae0_Self* self) {
    Unk_14a8240(self->field_5d0,
                Unk_239a418_Ref<Unk_239a418>(Unk_HandleAs<Unk_239bd80>(self->field_70)));
}
