// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

// The object of a weak reference, if it is still there.
// 0x710097e1a0
Unk_239a418_Ref<Unk_239ca40> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_239ca40>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_239ca40>();
}
