// Scope: common
// Whether an object, given by its handle, goes by two names. Placeholder names.
#include "gflib3/Unk_Lock.h"

// The object: only its type is needed here.
class Unk_23d0eb0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

bool Unk_b77210(void* object, void* a1, void* a2);

// 0x7100b68800
bool Unk_b68800(void*, void* a1, void* a2, void* a3) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        *static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(a1);
    Unk_23d0eb0* locked =
        handle.m_ptr != nullptr ? Unk_Lock<Unk_23d0eb0>(handle.m_ptr).Release() : nullptr;
    if (locked == nullptr)
        return Unk_b77210(nullptr, a2, a3);
    Unk_239a418_Ref<Unk_23d0eb0> object;
    object.m_ptr = locked;
    return Unk_b77210(object.m_ptr, a2, a3);
}
