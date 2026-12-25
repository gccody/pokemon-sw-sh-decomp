// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_23de150 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23df930 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};

class Unk_23e9640 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
};

struct Unk_946e90_Self {
    Unk_239a418_Handle* field_0;
};
PKMN_OFFSET_ASSERT(Unk_946e90_Self, field_0, 0x0);

// 0x7100946e90
Unk_239a418_Ref<Unk_23e9640> Unk_946e90(void* a0) {
    Unk_239a418_Handle* handle = static_cast<Unk_946e90_Self*>(a0)->field_0;
    return handle != nullptr ? Unk_Lock<Unk_23e9640>(handle) : Unk_239a418_Ref<Unk_23e9640>();
}
