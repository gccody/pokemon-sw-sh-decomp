// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_241b428 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

class Unk_241c3c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};

// The object of a weak reference, if it is still there.
// 0x71011719d0
Unk_239a418_Ref<Unk_241c3c0> Unk_11719d0(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_241c3c0>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_241c3c0>();
}
