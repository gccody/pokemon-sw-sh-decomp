// Scope: common
// Asks the field's object of what's shown, when nothing holds that back.
#include "gflib3/Unk_Lock.h"

// The type 0x71027d6180 (src/unsorted/types/Unk_d2e290.cpp).
class Unk_23df930 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23e9640 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
};

struct Unk_27d6178_Data {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
    u8 _58[0x10];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6178_Data, field_68, 0x68);
extern Unk_27d6178_Data* Unk_27d6178;

class Unk_d36aa0_Self;
void Unk_d36aa0(Unk_d36aa0_Self*);

// 0x7100d4c1e0
void Unk_d4c1e0() {
    Unk_27d6178_Data* data = Unk_27d6178;
    if (data->field_68)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle(data->field_50);
    Unk_d36aa0(reinterpret_cast<Unk_d36aa0_Self*>((handle.m_ptr != nullptr
                                                       ? Unk_Lock<Unk_23e9640>(handle.m_ptr)
                                                       : Unk_239a418_Ref<Unk_23e9640>())
                                                      .m_ptr));
}
