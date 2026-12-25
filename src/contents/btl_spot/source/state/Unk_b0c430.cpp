// Scope: common
// Whether a battle spot state's object can take the season's bytes with what the server gave for
// the player. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

struct Unk_23c8808 {
    static const Unk_239a418_Type* Unk_GetType();
};
inline const Unk_239a418_Type* Unk_afa5a0() {
    static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
    return &type;
}
class Unk_abb8f0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

// 0x7100abb800: what the server gave, if it did.
Unk_23ce160_Optional<Unk_23ce160_70> Unk_abb800(void* self);
bool Unk_ac1250(void* result, void* value, void* allocator);

static inline bool Unk_b0c430_HasAll(const Unk_b077d0_Result& result,
                                     const Unk_23ce160_Optional<Unk_23ce160_70>& value) {
    return result.field_848 == 0x644 && value.m_engaged;
}

// 0x7100b0c430
bool Unk_b0c430(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_b077d0_Result result = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(
        Unk_b2a070_As<Unk_abb8f0>(Unk_b2a070_App(self)->Unk_afb8c0().Get())));
    Unk_23ce160_Optional<Unk_23ce160_70> value =
        Unk_abb800(Unk_b2a070_As<Unk_abb8f0>(Unk_b2a070_App(self)->Unk_afb8c0().Get()));
    return result.field_0 != 0 && Unk_b0c430_HasAll(result, value) &&
           Unk_ac1250(&result, &value.m_value, self->field_8);
}
