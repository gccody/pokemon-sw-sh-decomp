// Scope: common
#include "unsorted/Unk_e47e90.h"

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23dcc30 : public Unk_e47e90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

using Unk_c647c0_List = std::vector<Unk_23dcc30*, Unk_2771620_Allocator<Unk_23dcc30*>>;
class Unk_c647c0_Owner : public Unk_27771c8 {
public:
    u8 _170[0x158];
    Unk_c647c0_List field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_c647c0_Owner, field_2c8, 0x2c8);

// 0x7100c647c0
void Unk_c647c0(void* a0) {
    Unk_c647c0_Owner* self = static_cast<Unk_c647c0_Owner*>(a0);
    self->field_2c8.clear();
    Unk_e47e90_Find<Unk_23dcc30>(self, [self](Unk_23dcc30& object) {
        Unk_23dcc30* pointer = &object;
        self->field_2c8.push_back(pointer);
        return false;
    });
}
