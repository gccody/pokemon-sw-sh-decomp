// Scope: common
#include "gflib3/Unk_Lock.h"
struct Unk_27d8528 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d85b8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0db0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d85b8::Unk_GetType());
        return &type;
    }
};
class Unk_23d1560 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};

// 0x7100b424e0
template Unk_239a418_Ref<Unk_23d1560> Unk_Lock<Unk_23d1560>(Unk_239a418_Handle*);
