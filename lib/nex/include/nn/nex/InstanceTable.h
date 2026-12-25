#pragma once
// The lookup of the calling thread's instance of NEX's core that the protocol
// calls inline (N2nn3nex13InstanceTableE is a class of NEX's; its error names
// OnlineCore/src/Core/InstanceTable.h, line 71). The structs are placeholders.
#include <nn/nex/CriticalSection.h>
#include <nn/nex/qVector.h>

#define NEX_INSTANCE_TABLE_H "..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h"

// 0x71015b8dc0: reports an error (source file, line, result code).
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);
// 0x71006a5230: the calling thread's instance index, in a thread-local table.
u32* Unk_6a5230(void* key);

struct Unk_Core {
    u8 _0[0x78];
    nn::nex::CriticalSection m_cs;
};
struct Unk_CoreHolder {
    u8 _0[0x10];
    Unk_Core* m_core;
};
struct Unk_Instance {
    u8 _0[0x10];
    Unk_CoreHolder* m_holder;
};
namespace nn {
namespace nex {
class InstanceControl;
}  // namespace nex
}  // namespace nn
// An instance's pseudo-singletons, by their ID (3: the core's).
struct Unk_InstanceEntry {
    u8 _0[0x8];
    union {
        nn::nex::InstanceControl* m_singletons[17];
        struct {
            u8 _8[0x18];
            Unk_Instance* m_instance;
        };
    };
};
// 0x71027f3770: the instances, the default one and one per thread.
struct Unk_27f3770_t {
    u8 _0[0x10];
    union {
        nn::nex::InstanceControl* m_singletons[17];
        struct {
            u8 _10[0x18];
            Unk_Instance* m_default;
        };
    };
    u8 _98[0x8];
    nn::nex::qVector<Unk_InstanceEntry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_t, m_threads, 0xa0);
extern Unk_27f3770_t Unk_27f3770;
extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index

inline Unk_Instance* GetInstance() {
    Unk_Instance** slot = &Unk_27f3770.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_instance;
        }
    }
    return *slot;
}

// The same for any of the pseudo-singletons.
template <class T, u32 Id>
inline T* Unk_GetSingleton() {
    nn::nex::InstanceControl** slot = &Unk_27f3770.m_singletons[Id];
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_singletons[Id];
        }
    }
    return reinterpret_cast<T*>(*slot);
}

// The core's lock, held for the scope.
class Unk_ScopedCoreLock {
public:
    Unk_ScopedCoreLock() {
        Unk_Instance* instance = GetInstance();
        Unk_Core* core = nullptr;
        if (instance != nullptr && instance->m_holder != nullptr) {
            core = instance->m_holder->m_core;
        }
        m_cs = &core->m_cs;
        m_cs->vf2();
    }
    ~Unk_ScopedCoreLock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};

// A critical section, held for the scope.
class Unk_ScopedLock {
public:
    explicit Unk_ScopedLock(nn::nex::CriticalSection& cs) : m_cs(&cs) { m_cs->vf2(); }
    ~Unk_ScopedLock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};
