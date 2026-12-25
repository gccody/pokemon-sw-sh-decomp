// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_23f5318 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};

class Unk_23f31e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};

struct Unk_14df180_Self {
    Unk_239a418_Handle* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14df180_Self, field_0, 0x0);

// 0x71014df180
Unk_239a418_Ref<Unk_23f31e8> Unk_14df180(void* a0) {
    Unk_239a418_Handle* handle = static_cast<Unk_14df180_Self*>(a0)->field_0;
    return handle != nullptr ? Unk_Lock<Unk_23f31e8>(handle) : Unk_239a418_Ref<Unk_23f31e8>();
}
