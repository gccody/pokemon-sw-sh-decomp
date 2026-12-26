// Scope: common
//
// The peers in the four places of a session's table.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_1061830.h"

class Unk_240adf8;
template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);
bool Unk_fdc260(void* type);

struct Unk_10008e0_Result {
    Unk_10008e0_Result() : field_0(false) {}
    explicit Unk_10008e0_Result(u64 item) : field_0(true), field_8(item) {}
    u64 ValueOr(u64 other) const { return field_0 ? field_8 : other; }

    bool field_0;
    u64 field_8;
};
Unk_10008e0_Result Unk_10008e0(void* self, u8 place);

struct Unk_fdbae0_Kind {
    virtual void* vf0();
};
struct Unk_fdbae0_Object {
    u8 _0[0x60];
    Unk_fdbae0_Kind* field_60;
};
struct Unk_fdbae0_Self {
    u8 _0[0x80];
    Unk_fdbae0_Object* field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
};
PKMN_OFFSET_ASSERT(Unk_fdbae0_Self, field_88, 0x88);

struct Unk_fdbae0_Result {
    Unk_fdbae0_Result() : field_0(false) {}

    bool field_0;
    u64 field_8[4];
};

// The table that `object` is, if it is one.
inline void* Unk_fdbae0_Table(Unk_fdbae0_Object* object) {
    if (object != nullptr && object->field_60 != nullptr) {
        Unk_fdbae0_Kind* kind = object->field_60;
        return Unk_fdc260(kind->vf0()) ? reinterpret_cast<u8*>(kind) - 0x50 : nullptr;
    }
    return nullptr;
}

// The peers in the table's places (0 for an empty one), if there is a session.
// 0x7100fdbae0
Unk_fdbae0_Result Unk_fdbae0(void* a0) {
    Unk_fdbae0_Self* self = static_cast<Unk_fdbae0_Self*>(a0);
    void* table = Unk_fdbae0_Table(self->field_80);
    Unk_240adf8* state = Unk_60cb50<Unk_240adf8>(self->field_88);
    if (table != nullptr && state != nullptr) {
        Unk_10786c0_Optional<Unk_1061830_Peers> peers = Unk_1061830(Unk_27d1048);
        if (peers.m_engaged) {
            const u64 places[4] = {
                Unk_10008e0(table, 0).ValueOr(0), Unk_10008e0(table, 1).ValueOr(0),
                Unk_10008e0(table, 2).ValueOr(0), Unk_10008e0(table, 3).ValueOr(0)};
            Unk_fdbae0_Result result;
            for (u32 i = 0; i < 4; ++i) {
                result.field_8[i] = places[i];
            }
            result.field_0 = true;
            return result;
        }
    }
    return Unk_fdbae0_Result();
}
