// Scope: common
// Steps an object's state by what 0x7100efcf50 gives for the data its handle leads to. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// Its type getter is out of line (0x7100efe300).
class Unk_23f97b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_c1b030;
struct Unk_c1bcb0;
struct Unk_efcb80;
bool Unk_c1b2c0(Unk_c1b030* self);
void Unk_c1bcb0_call(Unk_c1bcb0* self);
bool Unk_c1bce0(u64 object);
bool Unk_c1bd10(Unk_c1b030* self);
Unk_239a418_Ref<Unk_239a418> Unk_efcf50(void* a0);
void Unk_efcb80_setField6c(Unk_efcb80* self, u32 value);

struct Unk_efe6e0_Self {
    // What its handle's object is, null when it's another.
    Unk_23f97b8* Unk_Data() const {
        Unk_239a498* object =
            field_68 == nullptr ? nullptr : reinterpret_cast<Unk_239a498*>(field_68->field_60);
        if (object == nullptr || !Unk_IsKind<Unk_23f97b8>(object->vf_type()))
            return nullptr;
        return static_cast<Unk_23f97b8*>(object);
    }
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[8];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_efe6e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_efe6e0_Self, field_78, 0x78);

// 0x7100efe6e0
// NON_MATCHING: after the call for state 0, the result is set before the new state is loaded.
bool Unk_efe6e0(void* a0) {
    Unk_efe6e0_Self* self = static_cast<Unk_efe6e0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> demo = Unk_efcf50(self->Unk_Data());
    switch (self->field_78) {
        case 2:
            if (Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(demo.m_ptr))) {
                Unk_efcb80_setField6c(reinterpret_cast<Unk_efcb80*>(self->Unk_Data()), 2);
                return true;
            }
            break;
        case 1:
            if (Unk_c1bce0(reinterpret_cast<u64>(demo.m_ptr)))
                self->field_78 = 2;
            break;
        case 0:
            if (Unk_c1b2c0(reinterpret_cast<Unk_c1b030*>(demo.m_ptr))) {
                Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(demo.m_ptr));
                self->field_78 = 1;
            }
            break;
    }
    return false;
}
