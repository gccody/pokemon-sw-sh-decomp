// Scope: common
// The gatherings' models: adding one, if there is none with its type name yet.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/qList.h>
#include "Unk_15b2f20.h"

extern nn::nex::CriticalSection Unk_27f2660;
extern nn::nex::qList<Unk_15b2f20*>* Unk_27f26f0 __attribute__((visibility("hidden")));

inline bool operator==(const nn::nex::String& a, const nn::nex::String& b) {
    return Unk_15bc5d0(a.m_ptr, b.m_ptr);
}

// The model with the type name.
inline Unk_15b2f20* Unk_FindModel(const nn::nex::String& name) {
    Unk_ScopedLock lock(Unk_27f2660);
    for (auto it = Unk_27f26f0->begin(); it != Unk_27f26f0->end(); ++it) {
        if ((*it)->vf3() == name) {
            return *it;
        }
    }
    return nullptr;
}

// 0x71015b19c0
bool Unk_15b19c0(u64, void* a1) {
    auto* gathering = static_cast<Unk_15b2f20*>(a1);
    Unk_ScopedLock lock(Unk_27f2660);
    if (Unk_FindModel(gathering->vf3()) != nullptr) {
        return false;
    }
    Unk_15b2f20* other = gathering->vf2();
    bool same = other->vf3() == gathering->vf3();
    delete other;
    if (!same) {
        return false;
    }
    Unk_27f26f0->push_back(gathering);
    return true;
}
