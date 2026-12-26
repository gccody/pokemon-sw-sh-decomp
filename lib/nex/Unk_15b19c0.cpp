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

// Removes the model with the type name.
// 0x71015b1be0
bool Unk_15b1be0(u64, const nn::nex::String& name) {
    Unk_ScopedLock lock(Unk_27f2660);
    for (auto it = Unk_27f26f0->begin(); it != Unk_27f26f0->end(); ++it) {
        if ((*it)->vf3() == name) {
            delete *it;
            Unk_27f26f0->erase(it);
            return true;
        }
    }
    return false;
}

struct Unk_244e2d8_View {
    void* field_0;
    s32 field_8;
};
extern Unk_244e2d8_View Unk_27f2650;
extern void* Unk_27f2570;

// 0x71015b17e0
s32 Unk_15b17e0() {
    Unk_ScopedLock lock(Unk_27f2660);
    if (--Unk_27f2650.field_8 == 0) {
        {
            Unk_ScopedLock lock2(Unk_27f2660);
            while (Unk_27f26f0->begin() != Unk_27f26f0->end()) {
                Unk_15b1be0(0, (*Unk_27f26f0->begin())->vf3());
            }
        }
        Unk_27f2570 = nullptr;
        delete Unk_27f26f0;
        Unk_27f26f0 = nullptr;
    }
    return Unk_27f2650.field_8;
}

// A gathering that keeps the name of its type.
struct Unk_15b2930_Data {
    u8 _0[0xa0];
    nn::nex::String m_name;
};
PKMN_OFFSET_ASSERT(Unk_15b2930_Data, m_name, 0xa0);

// 0x71015b2930: a new gathering by its type's name. A type that isn't known
// gives a DynamicGathering.
void* Unk_15b2930(void*, void* typeName) {
    const nn::nex::String& name = *static_cast<nn::nex::String*>(typeName);
    Unk_15b2f20* model = Unk_FindModel(name);
    if (model != nullptr) {
        return model->vf2();
    }
    model = Unk_FindModel(nn::nex::String("DynamicGathering"));
    if (model == nullptr) {
        return nullptr;
    }
    auto* data = reinterpret_cast<Unk_15b2930_Data*>(model->vf2());
    data->m_name = name;
    return data;
}
