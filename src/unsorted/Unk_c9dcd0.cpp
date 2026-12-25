// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_27771c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

class Unk_23dc940 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};

// The object of a weak reference, if it is still there.
// 0x7100c9dcd0
Unk_239a418_Ref<Unk_23dc940> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23dc940>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23dc940>();
}
