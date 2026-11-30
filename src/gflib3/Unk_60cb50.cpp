// Scope: common
//
// The instances of Unk_60cb50 (src/gflib3/Unk_60cb50.h). Their callers
// call them out of line.
#include "gflib3/Unk_60cb50.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_Lock.h"

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    if (Unk_239a418_Handle* handle = ref.m_ptr) {
        if (Unk_239a418_Owner* owner = handle->field_60) {
            if (Unk_IsKind<T>(static_cast<const Unk_239a418_Type*>(owner->vf0())))
                return static_cast<T*>(reinterpret_cast<Unk_239a498*>(owner));
        }
    }
    return nullptr;
}

// 0x710060cb50
template Unk_239bb58* Unk_60cb50<Unk_239bb58>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);
