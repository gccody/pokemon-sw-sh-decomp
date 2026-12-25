// Scope: common
// What the sync data object asks for a sequence number it is to go on to.
// Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

class Unk_27d1078 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What it was asked for last.
class Unk_23a48b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }

    u8 _60;
    u8 field_61;  // whether there is one
    u8 _62[0x26];
    u16 field_88;
};
PKMN_OFFSET_ASSERT(Unk_23a48b0, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_23a48b0, field_88, 0x88);
u64 Unk_6cfab0(void* request, void* seqNo);

class Unk_23a4690_f0 {
public:
    bool Unk_6cf8f0(u16 seqNo);

    u8 _0[0x38];
    Unk_239a418_Handle* field_38;
};
PKMN_OFFSET_ASSERT(Unk_23a4690_f0, field_38, 0x38);

inline Unk_239a418_Ref<Unk_23a48b0> Unk_6cf8f0_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23a48b0>();
    return Unk_Lock<Unk_23a48b0>(handle);
}

// 0x71006cf8f0
bool Unk_23a4690_f0::Unk_6cf8f0(u16 seqNo) {
    Unk_239a418_Ref<Unk_23a48b0> request = Unk_6cf8f0_Lock(field_38);
    if (request.m_ptr == nullptr)
        return false;
    if (!request.m_ptr->field_61 || request.m_ptr->field_88 != seqNo)
        Unk_6cfab0(request.m_ptr, &seqNo);
    return true;
}
