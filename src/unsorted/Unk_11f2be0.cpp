// Scope: common
#include <types.h>
#include "gflib3/Unk_Lock.h"

extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};

template <class T>
inline Unk_239a418_Ref<T> Unk_11f2be0_Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// 0x71011f2be0
Unk_239a418_Ref<Unk_27e9f48> Unk_11f2be0() {
    return Unk_11f2be0_Lock<Unk_27e9f48>(Unk_27ea710);
}
