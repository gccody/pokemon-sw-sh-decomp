// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_27771e8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771e8::Unk_GetType());
        return &type;
    }
};

class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

struct Unk_634390_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_634390_Self, field_68, 0x68);

// 0x7100634390
Unk_239a418_Ref<Unk_27771c8> Unk_634390(void* a0) {
    Unk_239a418_Handle* handle = static_cast<Unk_634390_Self*>(a0)->field_68;
    return handle != nullptr ? Unk_Lock<Unk_27771c8>(handle) : Unk_239a418_Ref<Unk_27771c8>();
}
