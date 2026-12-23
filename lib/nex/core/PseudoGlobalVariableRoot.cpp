// Scope: common
// NEX 4.6.8's PseudoGlobalVariableRoot (RTTI: N2nn3nex24PseudoGlobalVariableRootE):
// its destructor, which the variables' D2s call (it isn't inlined: another TU),
// and the list of the variables. PseudoSingleton's constructor and D0
// (N2nn3nex15PseudoSingletonE, derived from N2nn3nex15InstanceControlE, whose
// constructor and destructor are inline here: the original's TU is
// OnlineCore/src/Core/InstantiationContext.cpp, which defines them). Then the
// instance index's setter and qBuffer's (N2nn3nex7qBufferE) constructors,
// assignment and appends, as free functions over its fields
// (PseudoGlobalVariableRootBuffer.h).
#include <cstring>
#include <new>

#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/qVector.h>

#include "PseudoGlobalVariableRootBuffer.h"

// 0x71027f3818: the first of the pseudo-global variables, and how many there are.
extern nn::nex::PseudoGlobalVariableRoot* Unk_27f3818;
extern u32 Unk_27f3820;

extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index
// 0x71015be1a0: sets the calling thread's value of a thread-local key.
void Unk_15be1a0(void* key, const u32* value);

namespace nn {
namespace nex {

// 0x71015cef80
PseudoGlobalVariableRoot::PseudoGlobalVariableRoot() : field_8(0) {}

// 0x71015cefa0 (D2), 0x71015cefb0 (D0)
PseudoGlobalVariableRoot::~PseudoGlobalVariableRoot() {}

}  // namespace nex
}  // namespace nn

#define UNK_INSTANTIATION_CONTEXT_FILE \
    "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp"

// 0x71015b8dc0: reports an error (source file, line, result code).
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);
// 0x71006a5230: the calling thread's instance index, in a thread-local table.
u32* Unk_6a5230(void* key);

namespace nn {
namespace nex {

class InstanceControl;

// N2nn3nex15CriticalSectionE (as lib/nex/Unk_15b9290.cpp declares it):
// vf2 enters it, vf4 leaves it.
class CriticalSection : public RootObject {
public:
    ~CriticalSection() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

}  // namespace nex
}  // namespace nn

// 0x71027f3840: the lock of the instances' table.
extern nn::nex::CriticalSection Unk_27f3840;

// The lock held for the scope.
class Unk_ScopedLock {
public:
    explicit Unk_ScopedLock(nn::nex::CriticalSection* cs) : m_cs(cs) { m_cs->vf2(); }
    ~Unk_ScopedLock() { m_cs->vf4(); }

    nn::nex::CriticalSection* m_cs;
};

// 0x71027f3770: each instance's pseudo-singletons (by their ID), the default
// instance's and each thread's (as lib/nex/Unk_15b9290.cpp declares it).
struct Unk_27f3770_Entry {
    u8 _0[0x8];
    nn::nex::InstanceControl* m_singletons[17];
};
struct Unk_27f3770_t {
    u8 _0[0x10];
    nn::nex::InstanceControl* m_singletons[17];
    u8 _98[0x8];
    nn::nex::qVector<Unk_27f3770_Entry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_t, m_threads, 0xa0);
extern Unk_27f3770_t Unk_27f3770;

// 0x71015cdc00: puts an instance control in the table (for instance `index`),
// false if it can't.
bool Unk_15cdc00(Unk_27f3770_t* table, nn::nex::InstanceControl* control, u32 id, u32 index);

// The calling thread's instance index (0: the default instance).
inline u32 Unk_CurrentInstanceIndex() {
    return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
}

namespace nn {
namespace nex {

// N2nn3nex15InstanceControlE: an object registered in the instances' table
// under an ID. Its destructor is 0x71015cdd00 (D2) and 0x71015cddc0 (D0).
class InstanceControl : public RootObject {
public:
    InstanceControl(u32 id, u32 index) {
        Unk_ScopedLock lock(&Unk_27f3840);
        m_registered = false;
        if (Unk_15cdc00(&Unk_27f3770, this, id, index)) {
            m_index = index;
            m_id = id;
            field_10 = 0;
            m_registered = true;
        }
    }
    ~InstanceControl() override {
        Unk_ScopedLock lock(&Unk_27f3840);
        if (m_registered) {
            if (m_index == 0) {
                if (m_id >= 17) {
                    Unk_15b8dc0(UNK_INSTANTIATION_CONTEXT_FILE, 85, 0xe0000003, 0);
                } else {
                    Unk_27f3770.m_singletons[m_id] = nullptr;
                }
            } else {
                if (m_id >= 17) {
                    Unk_15b8dc0(UNK_INSTANTIATION_CONTEXT_FILE, 85, 0xe0000003, 0);
                } else {
                    (*Unk_27f3770.m_threads)[m_index]->m_singletons[m_id] = nullptr;
                }
            }
        }
    }

    u32 m_index;
    u32 m_id;
    u64 field_10;
    bool m_registered;
};
PKMN_OFFSET_ASSERT(InstanceControl, m_registered, 0x18);
PKMN_SIZE_ASSERT(InstanceControl, 0x20);

// N2nn3nex15PseudoSingletonE
// (its implicit destructor: the D0 0x71015cf090, emitted with the vtable;
// the D2 is InstanceControl's)
class PseudoSingleton : public InstanceControl {
public:
    PseudoSingleton(u32 id);
};

// 0x71015cefc0
PseudoSingleton::PseudoSingleton(u32 id) : InstanceControl(id, Unk_CurrentInstanceIndex()) {}

}  // namespace nex
}  // namespace nn

using nn::nex::PseudoGlobalVariableRoot;
using nn::nex::qBuffer;

// The next variable in the list.
static PseudoGlobalVariableRoot* Next(PseudoGlobalVariableRoot* var) {
    return reinterpret_cast<PseudoGlobalVariableRoot*>(var->vf5());
}

// 0x71015ceec0
void Unk_15ceec0(void* list, PseudoGlobalVariableRoot* var) {
    if (Unk_27f3818 == var) {
        Unk_27f3818 = Next(var);
        var->vf6(0);
        Unk_27f3820--;
        return;
    }
    PseudoGlobalVariableRoot* prev = nullptr;
    for (PseudoGlobalVariableRoot* cur = Unk_27f3818; cur != nullptr; prev = cur, cur = Next(cur)) {
        if (cur == var) {
            prev->vf6(reinterpret_cast<u64>(Next(cur)));
            var->vf6(0);
            Unk_27f3820--;
            return;
        }
    }
}

// 0x71015cf150: sets the calling thread's instance index.
void Unk_15cf150(u32 index) {
    if (Unk_27f3838) {
        u32 value = index;
        Unk_15be1a0(Unk_27f3830, &value);
    }
}

// 0x71015cf190
void Unk_15cf190(qBuffer* self, size_t capacity, size_t offset) {
    ::new (self) qBuffer;
    qBufferFields& b = Fields(self);
    b.m_data = nullptr;
    b.m_read = nullptr;
    b.m_write = nullptr;
    b.m_end = nullptr;
    b.m_offset = offset;
    u64 data;
    if (capacity == 0) {
        b.m_data = nullptr;
        b.m_end = nullptr;
        data = 0;
    } else {
        size_t size = capacity > 10 ? capacity : 10;
        data = reinterpret_cast<u64>(Unk_15b9340(size));
        b.m_data = reinterpret_cast<u8*>(data);
        b.m_end = reinterpret_cast<u8*>(data) + size;
        offset = b.m_offset;
    }
    u64 start = offset == 0 ? data : reinterpret_cast<u64>(reinterpret_cast<u8*>(data) + offset);
    b.m_read = b.m_write = reinterpret_cast<u8*>(start);
}

// 0x71015cf230
// NON_MATCHING: the stores of the allocation's end and data are ordered the other way
// round, and the inlined assignment's reset isn't threaded into the first one's branch.
void Unk_15cf230(qBuffer* self, const qBuffer& other) {
    ::new (self) qBuffer;
    qBufferFields& b = Fields(self);
    b.m_data = nullptr;
    b.m_read = nullptr;
    b.m_write = nullptr;
    b.m_end = nullptr;
    b.m_offset = 0;
    b.Allocate(Fields(other).GetCapacity());
    Unk_15cf360(self, other);
}

// 0x71015cf360
qBuffer* Unk_15cf360(qBuffer* self, const qBuffer& other) {
    if (&other != self) {
        u8* start = reinterpret_cast<u8*>(Fields(self).GetStart());
        u8* const& begin = Fields(other).m_read;
        u8* const& end = Fields(other).m_write;
        Fields(self).m_read = Fields(self).m_write = start;
        Unk_15cf600(self, begin, end);
    }
    return self;
}

// 0x71015cf460
void Unk_15cf460(qBuffer* self) {
    Fields(self).Reset();
}

// 0x71015cf570
void Unk_15cf570(qBuffer* self, const void* data, size_t size) {
    if (size == 0) {
        return;
    }
    qBufferFields& b = Fields(self);
    while (static_cast<size_t>(b.GetFreeSpace()) < size) {
        Unk_15cf490(self, b.GetWritten() + size, nullptr, 0);
    }
    std::memcpy(b.m_write, data, size);
    b.m_write += size;
}
