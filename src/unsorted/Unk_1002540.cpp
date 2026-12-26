// Scope: common
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1000410.h"

class Unk_27d1078 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// Who sits where, as a player sends it.
struct Unk_1002540_List {
    const Unk_1000410_Seat* begin() const { return field_0; }
    const Unk_1000410_Seat* end() const { return field_0 + field_80; }

    Unk_1000410_Seat field_0[8];
    u64 field_80;
};
class Unk_27e2ba0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }

    u8 field_60;
    bool field_61;
    u8 _62[0x26];
    Unk_1002540_List field_88;
};

// Seats everyone again when a list came.
// 0x7101002540
void Unk_1002540(void* a0) {
    Unk_1000a80_Self* self = static_cast<Unk_1000a80_Self*>(a0);
    Unk_239a418_Ref<Unk_27e2ba0> message = self->field_300 != nullptr
                                               ? Unk_Lock<Unk_27e2ba0>(self->field_300)
                                               : Unk_239a418_Ref<Unk_27e2ba0>();
    if (message.m_ptr != nullptr && message.m_ptr->field_61) {
        self->field_278.Unk_Clear();
        const Unk_1002540_List list = message.m_ptr->field_88;
        for (u64 i = 0; list.field_80 > i; ++i) {
            Unk_1000410_Seat player;
            player.field_8 = list.field_0[i].field_8;
            player.field_0 = list.field_0[i].field_0;
            Unk_1000410(&self->field_278, player);
        }
    }
}
