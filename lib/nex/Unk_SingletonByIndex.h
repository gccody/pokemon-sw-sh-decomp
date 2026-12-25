#pragma once
// The other inline look-up of a pseudo-singleton of the thread's instance (InstanceTable.h has the
// one by slot).
#include <nn/nex/InstanceTable.h>

// By the index the thread's instance has.
template <class T, u32 Id>
inline T* Unk_GetSingletonByIndex() {
    u32 index = Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
    if (index != 0) {
        nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
        if (index >= threads.size()) {
            Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
            return nullptr;
        }
        return reinterpret_cast<T*>(threads[index]->m_singletons[Id]);
    }
    return reinterpret_cast<T*>(Unk_27f3770.m_singletons[Id]);
}
